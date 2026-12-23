cmake_minimum_required(VERSION 3.21)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_OSX_ARCHITECTURES "x86_64")
set(CMAKE_CXX_VISIBILITY_PRESET hidden)

project(FakeCheatIndicator VERSION 1.0.0)

add_library(${PROJECT_NAME} SHARED
    src/main.cpp
)

if (NOT DEFINED ENV{GEODE_SDK})
    message(FATAL_ERROR "Unable to find Geode SDK! Please follow the instructions on the Geode website.")
else()
    message(STATUS "Found Geode SDK at $ENV{GEODE_SDK}")
endif()

include($ENV{GEODE_SDK}/cmake/GeodeSDK.cmake)
setup_geode_mod(${PROJECT_NAME})
