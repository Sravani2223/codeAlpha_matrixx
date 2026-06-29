#include <stdio.h>

#define MAX 10

void readMatrix(int mat[MAX][MAX], int r, int c, char name) {
    printf("Enter elements of Matrix %c (%dx%d):\n", name, r, c);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) {
            printf("  [%d][%d]: ", i+1, j+1);
            scanf("%d", &mat[i][j]);
        }
}

void printMatrix(int mat[MAX][MAX], int r, int c) {
    for (int i = 0; i < r; i++) {
        printf("  | ");
        for (int j = 0; j < c; j++)
            printf("%5d ", mat[i][j]);
        printf("|\n");
    }
}

void addMatrix(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r, int c) {
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            res[i][j] = a[i][j] + b[i][j];
}

void multiplyMatrix(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX],
                    int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++) {
            res[i][j] = 0;
            for (int k = 0; k < c1; k++)
                res[i][j] += a[i][k] * b[k][j];
        }
}

void transposeMatrix(int mat[MAX][MAX], int res[MAX][MAX], int r, int c) {
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            res[j][i] = mat[i][j];
}

int main() {
    int a[MAX][MAX], b[MAX][MAX], res[MAX][MAX];
    int r1, c1, r2, c2, choice;

    printf("====================================\n");
    printf("   CodeAlpha — Matrix Operations    \n");
    printf("====================================\n");

    do {
        printf("\n1. Matrix Addition\n");
        printf("2. Matrix Multiplication\n");
        printf("3. Matrix Transpose\n");
        printf("4. Exit\n");
        printf("Choose option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter rows and columns: ");
                scanf("%d %d", &r1, &c1);
                readMatrix(a, r1, c1, 'A');
                readMatrix(b, r1, c1, 'B');
                addMatrix(a, b, res, r1, c1);
                printf("\nMatrix A + Matrix B =\n");
                printMatrix(res, r1, c1);
                break;

            case 2:
                printf("Matrix A — Enter rows and columns: ");
                scanf("%d %d", &r1, &c1);
                printf("Matrix B — Enter rows and columns: ");
                scanf("%d %d", &r2, &c2);
                if (c1 != r2) {
                    printf("Error: Columns of A must equal rows of B!\n");
                    break;
                }
                readMatrix(a, r1, c1, 'A');
                readMatrix(b, r2, c2, 'B');
                multiplyMatrix(a, b, res, r1, c1, c2);
                printf("\nMatrix A x Matrix B =\n");
                printMatrix(res, r1, c2);
                break;

            case 3:
                printf("Enter rows and columns: ");
                scanf("%d %d", &r1, &c1);
                readMatrix(a, r1, c1, 'A');
                transposeMatrix(a, res, r1, c1);
                printf("\nTranspose of Matrix A =\n");
                printMatrix(res, c1, r1);
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 4);

    return 0;
}
