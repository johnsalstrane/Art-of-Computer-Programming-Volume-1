#include <iostream>
#include <assert.h>

int Exercise_1_1_E(int m, int n) {
    /*
    Algorithm E (Euclid’s algorithm). Given two positive integers m and n, 
    find their greatest common divisor, that is, the largest positive integer 
    that evenly divides both m and n. 
    E1. [Find remainder.] Divide m by n and let r be the remainder. (We will have 0 ≤ r < n.) 
    E2. [Is it zero?] If r = 0, the algorithm terminates; n is the answer. 
    E3. [Reduce.] Set m ← n, n ← r, and go back to step E1. 

Knuth, Donald. Art of Computer Programming, The: Fundamental Algorithms, Volume 1 (p. 2). Pearson Education. Kindle Edition. 
    */
    assert(m >= 0);
    assert(n >= 0);
    int r = 1;

    while (r != 0) {
        r = m % n;
        if (r == 0) {
            return(n);
        }
        m = n;
        n = r;
    }
    return(r);
}

int main()
{
    // Exercise 1.1.E, finding the largest common denominator of two numbers.    
    int m = 5;
    int n = 6099;
    std::cout << "(1.1.E) The largest common denominator of " << m << " and " << n << " is: " << Exercise_1_1_E(m,n) << ".\n";

}
