#include <iostream> 
using namespace std; 
int main() { 
    int scores[15] = {78, 56, 89, 45, 67, 90, 32, 71, 80, 55, 99, 62, 50, 76, 88}; 
    int n = 15; 
    // Bubble Sort Algorithm 
    for (int i = 0; i < n - 1; i++) { 
        for (int j = 0; j < n - i - 1; j++) { 
            if (scores[j] > scores[j + 1]) { 
                // swap scores 
                int temp = scores[j]; 
                scores[j] = scores[j + 1]; 
                scores[j + 1] = temp; 
            } 
        } 
    } 
    cout << "Scores in Ascending Order:\n"; 
    for (int i = 0; i < n; i++)
    cout << scores[i] << " "; 
cout << endl; 
return 0; 
}