cmake_minimum_required(VERSION 3.16)
project(lightkeeper)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SFML REQUIRED COMPONENTS Graphics Window System)

add_executable(sfml-app src/main.cpp)

target_link_libraries(sfml-app
    PRIVATE
        SFML::Graphics
        SFML::Window
        SFML::System
)