#include <iostream>
using namespace std;

const int ROWS = 3;
const int COLS = 4;

void swapRows(int a[ROWS][COLS], int r1, int r2) {
    for (int j = 0; j < COLS; j++) {
        int temp = a[r1][j];
        a[r1][j] = a[r2][j];
        a[r2][j] = temp;
    }
}

void sortByFirstColumn(int a[ROWS][COLS]) {
    for (int i = 0; i < ROWS - 1; i++) {
        for (int j = 0; j < ROWS - i - 1; j++) {
            if (a[j][0] < a[j + 1][0]) {
                swapRows(a, j, j + 1);
            }
        }
    }
}

int main() {
    int a[ROWS][COLS] = {
        {1, 2, 3, 4},
        {9, 5, 6, 7},
        {0, 8, 2, 1}
    };

    int max = a[0][0], min = a[0][0];
    int maxRow = 0, minRow = 0;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (a[i][j] > max) {
                max = a[i][j];
                maxRow = i;
            }
            if (a[i][j] < min) {
                min = a[i][j];
                minRow = i;
            }
        }
    }

    swapRows(a, maxRow, minRow);

    sortByFirstColumn(a);

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}