#include <iostream>
using namespace std;

int main() {
    // Allocate memory dynamically
    int* arr = new int[5];
    for (int i = 0; i < 5; i++) {
        arr[i] = i * 10;
    }
    cout << "Sum in C++: " << arr[0] + arr[1] << endl;

    // Free memory manually
    delete[] arr;
    arr = nullptr; // Prevent dangling pointer

    return 0;
}
