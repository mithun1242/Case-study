#include <iostream>
#include <vector>
using namespace std;

class Matrix {
private:
    vector<vector<int>> data;
    int rows, cols;

public:
    Matrix(int r, int c) : rows(r), cols(c) {
        data.resize(r, vector<int>(c, 0));
    }

    void input() {
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                cin >> data[i][j];
    }

    void display() const {
        for (auto &row : data) {
            for (auto &val : row)
                cout << val << " ";
            cout << endl;
        }
    }

    vector<int>& operator[](int index) {
        return data[index];
    }

    bool operator==(const Matrix &m) const {
        return data == m.data;
    }

    Matrix operator+(const Matrix &m) const {
        Matrix result(rows, cols);
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                result[i][j] = data[i][j] + m.data[i][j];
        return result;
    }

    Matrix operator-(const Matrix &m) const {
        Matrix result(rows, cols);
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                result[i][j] = data[i][j] - m.data[i][j];
        return result;
    }

    Matrix operator*(const Matrix &m) const {
        Matrix result(rows, m.cols);
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < m.cols; j++)
                for (int k = 0; k < cols; k++)
                    result[i][j] += data[i][k] * m.data[k][j];
        return result;
    }
};

int main() {
    int r, c;
    cin >> r >> c;
    Matrix A(r, c), B(r, c);
    A.input();
    B.input();
    (A + B).display();
    (A - B).display();
    if (r == c) (A * B).display();
    cout << ((A == B) ? "Equal" : "Not Equal");
    return 0;
}
