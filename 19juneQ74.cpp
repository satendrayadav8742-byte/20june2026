//subtract two matrices of order 3*3
#include <iostream>
using namespace std;
int main()
{
    int a[3][3], b[3][3], diff[3][3];

    cout << "Enter elements of first 3x3 matrix:" << endl;
    for(int i = 0; i < 3; i++)
        for(int j = 0; j < 3; j++)
            cin >> a[i][j];

    cout << "Enter elements of second 3x3 matrix:" << endl;
    for(int i = 0; i < 3; i++)
        for(int j = 0; j < 3; j++)
            cin >> b[i][j];

    // Subtracting the two matrices
    for(int i = 0; i < 3; i++)
        for(int j = 0; j < 3; j++)
            diff[i][j] = a[i][j] - b[i][j];

    cout << "Difference of the two matrices is:" << endl;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++)
            cout << diff[i][j] << " ";
        cout << endl;
    }

    return 0;
}