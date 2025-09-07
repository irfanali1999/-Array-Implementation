C++ Code (Array Implementation for Sparse Matrix) 
#include <iostream>
using namespace std;
// Structure to represent a non-zero element
struct SparseElement {
    int row;
    int col;
    int value;
};
int main() {
    int m, n;
    cout << "Enter number of rows: ";
    cin >> m;
    cout << "Enter number of columns: ";
    cin >> n;
    int matrix[m][n];
    cout << "Enter the matrix elements (" << m * n << " values):\n";
    int totalNonZero = 0;
    // Input matrix and count non-zero elements
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
            if (matrix[i][j] != 0) {
                totalNonZero++;
            }
        }
    }
    // Sparse representation array
    SparseElement sparse[totalNonZero];
    int k = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (matrix[i][j] != 0) {
                sparse[k].row = i;
                sparse[k].col = j;
                sparse[k].value = matrix[i][j];
                k++;
            }
        }
    }
    // Print sparse representation
    cout << "\nSparse Matrix Representation (Row, Col, Value):\n";
    for (int i = 0; i < totalNonZero; i++) {
        cout << sparse[i].row << " "
             << sparse[i].col << " "
             << sparse[i].value << endl;
    }
    return 0;
} 
