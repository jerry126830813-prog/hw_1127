#include <stdio.h>
#include <stdbool.h>

void bubbleSort(int a[], int n) {
    for (int pass = 1; pass < n; pass++) {
        bool swapped = false;

        for (int i = 0; i < n - pass; i++) {
            if (a[i] > a[i + 1]) 
            {
                int temp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = temp;
                swapped = true;
            }
        }

        printf("第 %2d 趟排序後: ", pass);
        for (int i = 0; i < n; i++) {
            printf("%4d", a[i]);
        }
        printf("\n");

        if (!swapped) {
            printf("→ 這一趟完全沒交換，已經排好序了！提前結束～\n");
            break;
        }
    }
}

int main() {
    int a[1000];             
    int n = 0;
    printf("請輸入數字（輸入 -1 結束）:\n");
    while (1) {
        int x;
        printf("第 %d 個數字: ", n + 1);
        scanf_s("%d", &x);

        if (x == -1) break;    

        a[n] = x;
        n++;
    }

    if (n == 0) {
        printf("你什麼都沒輸入，直接結束程式。\n");
        return 0;
    }

    printf("\n原始陣列 (%d 個數字):\n", n);
    for (int i = 0; i < n; i++) {
        printf("%4d", a[i]);
    }
    printf("\n\n開始排序...\n\n");

    bubbleSort(a, n);

    printf("\n========================================\n");
    printf("排序完成！最終結果:\n");
    for (int i = 0; i < n; i++) {
        printf("%4d", a[i]);
    }
    printf("\n========================================\n");
    system("pause");
    return 0;
}