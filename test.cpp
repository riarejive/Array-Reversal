#include "reverse.hpp"
#include <iostream>
#include <cassert>
#include <string>

template <typename T>
bool arrays_equal(const T* a, const T* b, int n) {
    for (int i=0; i<n;i++) {
        if (a[i] != b[i]) return false;
    }
    return true;
}

int main() {
    int ai[]{1,2,3};
    int expected_i[]{3,2,1};
    reverse_array(ai,3);
    assert(arrays_equal(ai,expected_i,3));

    double ad[]{1.1,2.1,3.1};
    double expected_d[]{3.1,2.1,1.1};
    reverse_array(ad,3);
    assert(arrays_equal(ad,expected_d,3));

    char ac[]{'A','B','C'};
    char expected_c[]{'C','B','A'};
    reverse_array(ac,3);
    assert(arrays_equal(ac,expected_c,3));

    std::string as[]{"one", "two", "three"};
    std::string expected_s[]{"three","two","one"};
    reverse_array(as,3);
    assert(arrays_equal(as,expected_s,3));

    std::cout <<"Passed\n";
    return 0;
}