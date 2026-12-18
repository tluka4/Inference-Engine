#include <iostream>
#include "matrix.h"

int main() {
    float a[] = {1, 2, 3};
    float b[] = {4, 5, 6};
    std::cout << dot(a, b, 3) << "\n";   // expect 32
}