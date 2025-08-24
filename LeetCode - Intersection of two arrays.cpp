#include <iostream>
using namespace std;

int main() {
    int n1, n2;
    cin >> n1;
    int nums1[1000];
    for (int i = 0; i < n1; i++) cin >> nums1[i];

    cin >> n2;
    int nums2[1000];
    for (int i = 0; i < n2; i++) cin >> nums2[i];

    int used[1001] = { 0 }; 

    cout << "Intersection: ";
    for (int i = 0; i < n1; i++) {
        int x = nums1[i];

        
        if (used[x]) 
            continue;

        
        for (int j = 0; j < n2; j++) {
            if (nums2[j] == x) {
                cout << x << " ";
                used[x] = 1; 
                break;
            }
        }
    }
    cout << endl;

    return 0;
}
