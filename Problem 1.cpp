#include <iostream>
using namespace std;



void twoLargestTwoSmallest(int a[], int n, int& max1, int& max2, int& min1, int& min2) {
    min1 = a[0];
    min2 = a[0];

    max1 = a[n-1];
    max2 = a[n-1];

    for (int i = 0; i < n; i++) {
        if (a[i] < min1) {
            min1 = a[i];
        }
        if (a[i] > max1) {
            max1 = a[i];
        }
    }
    for (int j = 0; j < n; j++) {

        if (a[j] < min2 and a[j] != min1) {
            min2 = a[j];
        }
        if (a[j] > max2 and a[j] != max1) {
            max2 = a[j];
        }
    }
    cout << (max1*max2)-(min1*min2) << endl;

}


int main() {

    int n,max1, max2, min1, min2;
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    twoLargestTwoSmallest(a, n, max1, max2, min1, min2);


}
