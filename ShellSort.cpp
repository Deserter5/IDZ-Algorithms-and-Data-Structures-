#include <iostream>
#include <vector>
#include <limits>

using namespace std;

void shellSort(vector<int>& arr) {
    int n = static_cast<int>(arr.size());

    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; ++i) {
            int temp = arr[i];
            int j = i;

            while (j >= gap && arr[j - gap] > temp) {
                arr[j] = arr[j - gap];
                j -= gap;
            }
            arr[j] = temp;
        }
    }
}

int main() {
    int n;
    cout << "=== Shell Sort Algorithm ===" << endl;
    cout << "Enter the number of elements: ";

    if (!(cin >> n) || n <= 0) {
        cout << "Error: array size must be a positive integer." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Press Enter to exit...";
        cin.get();
        return 1;
    }

    vector<int> arr(n);
    cout << "Enter " << n << " integer elements:" << endl;
    for (int i = 0; i < n; ++i) {
        if (!(cin >> arr[i])) {
            cout << "Error: invalid input." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Press Enter to exit...";
            cin.get();
            return 1;
        }
    }

    cout << "\nOriginal array: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << (i + 1 < n ? " " : "");
    }
    cout << endl;

    shellSort(arr);

    cout << "Sorted array:   ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << (i + 1 < n ? " " : "");
    }
    cout << endl;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "\nPress Enter to exit...";
    cin.get();

    return 0;
}