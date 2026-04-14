cmake_minimum_required(VERSION 3.16)

project(save_pass LANGUAGES CXX)


set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


find_package(PkgConfig REQUIRED)

pkg_check_modules(SODIUM REQUIRED libsodium)
pkg_check_modules(GTKMM REQUIRED IMPORTED_TARGET gtkmm-4.0) # Use gtkmm-4.0 for GTK 4
pkg_check_modules(SQLITE3 REQUIRED libsqlite3)


# Executável
add_executable(save_pass
    src/main.cpp
)

# Includes e link  da libsodium
target_include_directories(save_pass PRIVATE
    ${SODIUM_INCLUDE_DIRS}
)
target_link_libraries(save_pass PRIVATE
    ${SODIUM_LIBRARIES} PkgConfig::GTKMM ${SQLITE3_LIBRARIES}
)
