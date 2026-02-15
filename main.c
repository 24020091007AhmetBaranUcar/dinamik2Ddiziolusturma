#include <stdio.h>
#include <stdlib.h>

int *createArray2D(int row, int col) {

    if (row <= 0 || col <= 0) {
        return NULL;
    }

    int *arr = (int *)malloc(row * col * sizeof(int));
    if (arr == NULL) {
        printf("Bellek hatasi!\n");
        return NULL;
    }

    printf("\nOlusturmak istediginiz dizinin elemanlarini giriniz: ");

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", &arr[i * col + j]);
        }
    }
    return arr;
}


int main(void) {

    int row, col;
    printf("Olusturmak istediginiz dizinin satir ve sutun sayisini giriniz: ");
    scanf("%d %d", &row, &col);

    int *matrix = createArray2D(row, col);
    if (matrix == NULL) {
        printf("Bellek hatasi!\n");
        return 1;
    }

    printf("\n--Matris Elemanlari--\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("-- %d --", matrix[i * col + j]);
        }
        printf("\n");
    }


    free(matrix);
    return 0;
}