#include <stdio.h>

int main(void)
{
    int matrix[3][3];

    // 3行3列の配列に整数を入力する
    for (int row = 0; row < 3; row++)
    {
        for (int column = 0; column < 3; column++)
        {
            scanf("%d", &matrix[row][column]);
        }
    }

    // 入力された整数を3行3列で表示する
    for (int row = 0; row < 3; row++)
    {
        for (int column = 0; column < 3; column++)
        {
            if (row != 0 || column != 0)
            {
                printf(",");
            }

            printf("%d", matrix[row][column]);
        }
    }

    return 0;
}
