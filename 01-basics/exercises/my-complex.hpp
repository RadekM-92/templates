#pragma once

#include <complex>

template <typename r_type, typename i_type>
auto makeComplex(r_type r, i_type i) {
    return std::complex<r_type>{r, static_cast<r_type>(i)};
}
