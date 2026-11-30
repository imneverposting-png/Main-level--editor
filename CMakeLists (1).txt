cmake_minimum_required(VERSION 3.21)
project(MainLevelEditor VERSION 1.0.0)

add_library(${PROJECT_NAME} SHARED
    src/main.cpp
)

# Geode's SDK is supplied by the Geode CLI/toolchain when building.
setup_geode_mod(${PROJECT_NAME})
