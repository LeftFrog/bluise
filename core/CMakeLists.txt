cmake_minimum_required(VERSION 3.15)

project(bluise_core VERSION 1.0.0 LANGUAGES CXX)

set (CMAKE_CXX_STANDARD 17)
set (CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

add_library(bluise_core SHARED
        include/bluise/core/Game.h
)

target_link_libraries(bluise_core PRIVATE Qt6::Core)

target_include_directories(bluise_core
        PUBLIC  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/src
)