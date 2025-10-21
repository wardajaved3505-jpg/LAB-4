#include <iostream>
using namespace std;

int main() {
    int studentIDs[10] = {1001, 1005, 1010, 1015, 1020, 1025, 1030, 1035, 1040, 1045};
    int target;

    cout << "Enter student ID to search: ";
    cin >> target;

    int low = 0, high = 9;
    bool found = false;  // ? Added semicolon here

    // Binary Search works only on sorted data
    while (low <= high) {
        int mid = (low + high) / 2;

        if (studentIDs[mid] == target) {
            cout << "Student found at position " << mid + 1 << endl;
            found = true;
            break;
        }
        else if (studentIDs[mid] < target)
            low = mid + 1; // Search in right half
        else
            high = mid - 1; // Search in left half
    }

    if (!found)
        cout << "Student with ID " << target << " not found." << endl;

    return 0;
}
