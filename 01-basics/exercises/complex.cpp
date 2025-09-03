// Zadanie
// Napisz funkcję makeComplex(), która tworzy liczbę zespoloną std::complex z dwóch dostarczonych liczb. 
// Jeśli typy tych liczb są różne, powinna utworzyć się liczba zespolona z 
// typem pierwszego parametru.

#include <iostream>
#include <complex>

#include "my-complex.hpp"

int main() {

    std::complex<int> a = makeComplex(4, 5);        // both ints
    std::complex<double> b = makeComplex(3.5, 2.2); // both doubles
    std::complex<int> c = makeComplex(1, 5.4); // int, double -> takes int

    std::cout << a << "\n";
    std::cout << b << "\n";
    std::cout << c << "\n";

    return 1;
}
