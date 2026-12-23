# CMake Test Template

A small C++20 project demonstrating CMake library setup and GoogleTest integration.

## Build and test

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build
ctest --test-dir build --output-on-failure
```

Testing is enabled by default. To configure the project without building or running tests:

```sh
cmake -S . -B build -DTEST_ENABLE=OFF
```
