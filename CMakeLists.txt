cmake_minimum_required(VERSION 3.16)
project(Lab5 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED YES)

add_executable(Lab5 src/main.cpp)
add_executable(Lab5StaticCheck src/main.cpp)

target_compile_options(Lab5StaticCheck PRIVATE -fsanitize=address,undefined)
target_link_options(Lab5StaticCheck PRIVATE -fsanitize=address,undefined)
