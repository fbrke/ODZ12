#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    const int N = 10, M = 15;
    int A[N][M];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            A[i][j] = (i * 15 + j * 7) % 100; 
        }
    }

    cout << "Матрица 10x15: ";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "Седловые точки (индексы i, j и значение): ";

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            int val = A[i][j];
            bool minrow = true, maxrow = true;
            bool mincol = true, maxcol = true;

            for (int k = 0; k < M; k++) {
                if (A[i][k] < val) minrow = false;
                if (A[i][k] > val) maxrow = false;
            }

            for (int k = 0; k < N; k++) {
                if (A[k][j] < val) mincol = false;
                if (A[k][j] > val) maxcol = false;
            }

            if ((minrow && maxcol) || (maxrow && mincol)) {
                cout << "i=" << i << ", j=" << j << ", value=" << val << endl;
            }
        }
    }

    return 0;
}