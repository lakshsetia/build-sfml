cmake_minimum_required(VERSION 3.27)

project(build-sfml)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED TRUE)

set(dependencies "${CMAKE_SOURCE_DIR}/dependencies")

if(${preset_vs}) 
    set(Ogg_DIR "${dependencies}/sfml/sfml_vs/lib/cmake/ogg")
    set(SFML_DIR "${dependencies}/sfml/sfml_vs/lib/cmake/sfml")
elseif(${preset_make})
    set(Ogg_DIR "${dependencies}/sfml/sfml_make/lib/cmake/ogg")
    set(SFML_DIR "${dependencies}/sfml/sfml_make/lib/cmake/sfml")
endif()
set(SFML_STATIC_LIBRARIES TRUE)
find_package(SFML 3 REQUIRED COMPONENTS Window Graphics Audio System Network)

add_executable(${PROJECT_NAME} src/main.cpp)

target_link_libraries(${PROJECT_NAME} PRIVATE SFML::Window SFML::Graphics SFML::Audio SFML::System SFML::Network)

if(${preset_vs})
    set_property(GLOBAL PROPERTY VS_STARTUP_PROJECT ${PROJECT_NAME})
endif()