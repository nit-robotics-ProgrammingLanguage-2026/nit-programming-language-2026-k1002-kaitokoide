#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void)
{
    int mat[ROWS][COLS];
    int r, c;
    long long row[ROWS] = {0};
    long long col[COLS] = {0};
    long long total = 0;

    // 3行4列の整数を読み込む
    for (r = 0; r < ROWS; r++)
    {
        for (c = 0; c < COLS; c++)
        {
            if (scanf("%d", &mat[r][c]) != 1)
            {
                return 0;
            }
        }
    }

    // 行合計・列合計・全体合計を計算する
    for (r = 0; r < ROWS; r++)
    {
        for (c = 0; c < COLS; c++)
        {
            row[r] += mat[r][c];
            col[c] += mat[r][c];
            total += mat[r][c];
        }
    }

    // 行合計を出力する
    printf("row:");
    for (r = 0; r < ROWS; r++)
    {
        printf(" %lld", row[r]);
    }
    printf("\n");

    // 列合計を出力する
    printf("col:");
    for (c = 0; c < COLS; c++)
    {
        printf(" %lld", col[c]);
    }
    printf("\n");

    // 全体合計を出力する
    printf("sum: %lld\n", total);

    return 0;
}