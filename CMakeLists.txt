cmake_minimum_required(VERSION 4.1)
project(DMedalloX)

set(CMAKE_CXX_STANDARD 20)

find_package(PkgConfig REQUIRED)
pkg_check_modules(OLA REQUIRED IMPORTED_TARGET ola)

add_executable(DMedalloX main.cpp)
target_link_libraries(DMedalloX PRIVATE PkgConfig::OLA)
