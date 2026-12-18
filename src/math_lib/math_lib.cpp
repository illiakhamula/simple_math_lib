#include "math_lib.h"
#include <vector>
#include <cmath>

std::vector<int> get_primes_in_range(int start, int end) {
    std::vector<int> primes;
    if (end < 2) {
        return primes;
    }
    if (start < 2) {
        start = 2;
    }

    for (int num = start; num <= end; ++num) {
        bool is_prime = true;
        int limit = static_cast<int>(std::sqrt(num));
        for (int i = 2; i <= limit; ++i) {
            if (num % i == 0) {
                is_prime = false;
                break;
            }
        }
        if (is_prime) {
            primes.push_back(num);
        }
    }
    return primes;
}