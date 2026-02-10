cmake_minimum_required(VERSION 4.0)
project(DeitelBook)

set(CMAKE_CXX_STANDARD 20)

add_executable(DeitelBook main.cpp
        cmake-build-debug/capitulo_01/capitulo_01.cpp
        cmake-build-debug/capitulo_01/capitulo_01.h
        cmake-build-debug/capitulo_02/capitulo_02.cpp
        cmake-build-debug/capitulo_02/capitulo_02.h
        cmake-build-debug/capitulo_03/capitulo_03.cpp
        cmake-build-debug/capitulo_03/capitulo_03.h)
