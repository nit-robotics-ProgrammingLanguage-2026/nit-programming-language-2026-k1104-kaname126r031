#include <stdio.h>
/* 2つの整数を交換する関数 */
void swap_values(int *left_value, int *right_value)
{
    int temporary_value = *left_value;
    *left_value = *right_value;
    *right_value = temporary_value;
}

int main(void)
{
    int element_count;
    int numbers[100];
    if (scanf("%d", &element_count) != 1)
    {
        return 0;
    }
    /* 配列を読み込む */
    for (int input_index = 0; input_index < element_count; input_index++)
    {
        scanf("%d", &numbers[input_index]);
    }
    /* 選択ソートで昇順に並べ替える */
    for (int sorted_index = 0; sorted_index < element_count - 1; sorted_index++)
    {
        int minimum_index = sorted_index;

        for (int search_index = sorted_index + 1;
             search_index < element_count;
             search_index++)
        {
            if (numbers[search_index] < numbers[minimum_index])
            {
                minimum_index = search_index;
            }
        }
        if (minimum_index != sorted_index)
        {
            swap_values(
                &numbers[sorted_index],
                &numbers[minimum_index]
            );
        }
    }
    /* 並べ替え結果を出力する */
    for (int output_index = 0;
         output_index < element_count;
         output_index++)
    {
        printf("%d", numbers[output_index]);
        if (output_index < element_count - 1)
        {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}