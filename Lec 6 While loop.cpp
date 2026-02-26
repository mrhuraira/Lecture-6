#include <iostream>
using namespace std;

main() {
    int limit, i = 1; // 'i' iterator hai jo 1 se shuru hoga
    cout << "Enter limit for odd numbers: ";
    cin >> limit;

    // Jab tak i limit se chota ya barabar hai, loop chalega
    while (i <= limit) {
        cout << i << " "; // Current number print karega
        i = i + 2; // Har dafa 2 jama karega taake sirf Odd numbers ayein (1, 3, 5...)
    }
}
