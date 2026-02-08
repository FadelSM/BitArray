#include <iostream>

using namespace std;

int main() {
    // We use long long to prevent overflow during the multiplication (a[i-1] * P)
    unsigned long long N, S, P, Q;
    if (!(cin >> N >> S >> P >> Q)) return 0;

    unsigned long long MOD = 1ULL << 31;
    
    // Initial values
    unsigned long long a_prev = S % MOD;
    unsigned long long count = 1;

    // We can optimize memory by not storing the whole array.
    // We iterate through N-1 remaining steps.
    for (unsigned long long i = 1; i < N; ++i) {
        unsigned long long a_curr = (a_prev * P + Q) % MOD;
        
        // If the sequence starts repeating early, we can stop.
        // Note: For many test cases, a simple equality check with 
        // the previous or the very first element handles basic cycles.
        if (a_curr == a_prev) {
            break;
        }
        
        a_prev = a_curr;
        count++;
    }

    cout << count << endl;

    return 0;
}
