class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
         int m = mat.size();        // number of rows in original matrix
    int n = mat[0].size();     // number of columns in original matrix

    // Step 1: Check if reshape is possible
    if (m * n != r * c) {
        return mat;            // return original matrix
    }

    // Step 2: Create new matrix of size r x c
    vector<vector<int>> newMatrix(r, vector<int>(c));

    // Step 3: Fill new matrix using single index
    for (int i = 0; i < m * n; i++) {
        newMatrix[i / c][i % c] = mat[i / n][i % n];
    }

    return newMatrix;
        
    }
};
