cmake_minimum_required(VERSION 3.14)
project(BAckEndCpp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)



add_executable(BackEnd 
    main.cpp 
)

if(NOT MSVC)
    target_link_options(BackEnd PRIVATE -static-libgcc -static-libstdc++ -static)

    target_compile_definitions(BackEnd PRIVATE MINIUPNP_STATICLIB)
endif()

#target_link_libraries(BackEnd PRIVATE 
    
#    ole32     # Иногда требуется системными компонентами
#)

find_package(gRPC CONFIG REQUIRED)
find_package(Protobuf REQUIRED)

protobuf_generate_cpp(PROTO_SRCS PROTO_HDRS backend.proto)
