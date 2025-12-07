#include <stdio.h>

int main() {
    int arr[8];
    int i, j, temp, isSorted;

    // 提示输入8个数字
    printf("Please input 8 numbers:");
    for (i = 0; i < 8; i++) {
        scanf("%d", &arr[i]);
    }

    // 冒泡排序（升序）
    for (i = 0; i < 7; i++) {
        isSorted = 1;
        for (j = 0; j < 7 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                isSorted = 0;
            }
        }
        if (isSorted) break;
    }

    // 输出排序结果
    printf("After sorting:");
    for (i = 0; i < 8; i++) {
        printf(" %d", arr[i]);
    }
    printf("\n");
    return 0;
}