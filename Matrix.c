#include <stdio.h>

#define MAX 10

// Function to read a matrix from user
void readMatrix(int mat[MAX][MAX], int rows, int cols) {
    printf("Enter %d elements (row-wise):\n", rows * cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
}

// Function to display a matrix
void displayMatrix(int mat[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

// Function to add two matrices
void addMatrix(int mat1[MAX][MAX], int mat2[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = mat1[i][j] + mat2[i][j];
        }
    }
}

// Function to multiply two matrices
// mat1 is (r1 x c1), mat2 is (r2 x c2), c1 must equal r2
void multiplyMatrix(int mat1[MAX][MAX], int mat2[MAX][MAX], int result[MAX][MAX], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }
}

// Function to transpose a matrix
void transposeMatrix(int mat[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[j][i] = mat[i][j];
        }
    }
}

int main() {
    int mat1[MAX][MAX], mat2[MAX][MAX], result[MAX][MAX];
    int r1, c1, r2, c2;
    int choice;

    printf("=== Matrix Operations Menu ===\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Matrix Transpose\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter rows and columns for both matrices (must be same size): ");
            scanf("%d %d", &r1, &c1);
            r2 = r1;
            c2 = c1;

            printf("Enter elements of Matrix 1:\n");
            readMatrix(mat1, r1, c1);
            printf("Enter elements of Matrix 2:\n");
            readMatrix(mat2, r2, c2);

            addMatrix(mat1, mat2, result, r1, c1);

            printf("\nMatrix 1:\n");
            displayMatrix(mat1, r1, c1);
            printf("\nMatrix 2:\n");
            displayMatrix(mat2, r2, c2);
            printf("\nSum of Matrices:\n");
            displayMatrix(result, r1, c1);
            break;

        case 2:
            printf("Enter rows and columns of Matrix 1: ");
            scanf("%d %d", &r1, &c1);
            printf("Enter rows and columns of Matrix 2: ");
            scanf("%d %d", &r2, &c2);

            if (c1 != r2) {
                printf("Error: Columns of Matrix 1 must equal rows of Matrix 2 for multiplication.\n");
                break;
            }

            printf("Enter elements of Matrix 1:\n");
            readMatrix(mat1, r1, c1);
            printf("Enter elements of Matrix 2:\n");
            readMatrix(mat2, r2, c2);

            multiplyMatrix(mat1, mat2, result, r1, c1, c2);

            printf("\nMatrix 1:\n");
            displayMatrix(mat1, r1, c1);
            printf("\nMatrix 2:\n");
            displayMatrix(mat2, r2, c2);
            printf("\nProduct of Matrices:\n");
            displayMatrix(result, r1, c2);
            break;

        case 3:
            printf("Enter rows and columns of Matrix: ");
            scanf("%d %d", &r1, &c1);

            printf("Enter elements of Matrix:\n");
            readMatrix(mat1, r1, c1);

            transposeMatrix(mat1, result, r1, c1);

            printf("\nOriginal Matrix:\n");
            displayMatrix(mat1, r1, c1);
            printf("\nTransposed Matrix:\n");
            displayMatrix(result, c1, r1);
            break;

        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
