#include <iostream>
using namespace std;

int main() {
    int n;
    int even = 0, odd = 0;

    cout << "Enter size of Array: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " Elements: ";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];

        if (arr[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    cout << "Even elements = " << even << endl;
    cout << "Odd elements = " << odd << endl;

    return 0;
}
