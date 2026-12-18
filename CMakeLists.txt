cmake_minimum_required(VERSION 3.20)
project(engine CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


add_library(engine src/matrix.cpp)
target_include_directories(engine PUBLIC include)

add_executable(engine_demo src/main.cpp)
target_link_libraries(engine_demo PRIVATE engine)