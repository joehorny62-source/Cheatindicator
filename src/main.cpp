#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <Geode/modify/UILayer.hpp>

using namespace geode::prelude;

class $modify(FakeCheatIndicator, UILayer) {
    bool init(GJBaseGameLayer* gameLayer) {
        if (!UILayer::init(gameLayer)) return false;

        if (!Mod::get()->getSettingValue<bool>("enabled")) {
            return true;
        }

        auto label = CCLabelBMFont::create("Cheats Disabled", "bigFont.fnt");
        label->setColor({0, 255, 0});

        int opacityPercent = Mod::get()->getSettingValue<int64_t>("opacity");
        int opacityValue = static_cast<int>((opacityPercent / 100.0f) * 255.0f);
        label->setOpacity(opacityValue);

        float scale = Mod::get()->getSettingValue<double>("size");
        label->setScale(scale);

        auto winSize = CCDirector::sharedDirector()->getWinSize();
        label->setPosition({winSize.width - 10.f, winSize.height - 30.f});
        label->setAnchorPoint({1.f, 1.f});

        this->addChild(label, 100);

        return true;
    }
};
