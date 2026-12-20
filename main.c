#include <stdio.h>

int main(void)
{
    int matrix[3][3];

    // 9個の整数を3行3列の配列に読み込む
    for (int row = 0; row < 3; row++)
    {
        for (int column = 0; column < 3; column++)
        {
            scanf("%d", &matrix[row][column]);
        }
    }

    // 行と列を入れ替えて、転置行列を表示する
    for (int row = 0; row < 3; row++)
    {
        for (int column = 0; column < 3; column++)
        {
            printf("%d", matrix[column][row]);

            if (column < 2)
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}
