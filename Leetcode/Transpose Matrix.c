int** transpose(int** matrix, int matrixSize, int* matrixColSize,
                int* returnSize, int** returnColumnSizes) {
    int row = matrixSize;
    int col = matrixColSize[0];

    int** trans = (int**)malloc(col * sizeof(int*));
    *returnColumnSizes = (int*)malloc(col * sizeof(int));
    *returnSize = col;

    for (int i = 0; i < col; i++) {
        trans[i] = (int*)malloc(row * sizeof(int));
        (*returnColumnSizes)[i] = row;
        for (int j = 0; j < row; j++) {
            trans[i][j] = matrix[j][i];
        }
    }

    return trans;
}
