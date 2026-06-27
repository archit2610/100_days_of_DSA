// Problem: Write a C program to insert an element x at a given 1-based position pos in an array of n integers. Shift existing elements to the right to make space.

// Input:
// - First line: integer n
// - Second line: n space-separated integers (the array)
// - Third line: integer pos (1-based position)
// - Fourth line: integer x (element to insert)

// Output:
// - Print the updated array (n+1 integers) in a single line, space-separated

// Example:
// Input:
// 5
// 1 2 4 5 6
// 3
// 3

// Output:
// 1 2 3 4 5 6

// Explanation: Insert 3 at position 3, elements [4,5,6] shift right

#include <stdio.h>

int main()
{
    int size;
    printf("Enter the size of array: ");
    scanf("%d", &size);
    int nums[size + 1];
    printf("Enter array elements: ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &nums[i]);
    }
    int pos, n;
    printf("Enter the position: ");
    scanf("%d", &pos);
    printf("Enter the element: ");
    scanf("%d", &n);
    for (int i = size; i > pos; i--)
    {
        nums[i] = nums[i - 1];
    }
    nums[pos] = n;
    size++;
    printf("Array after insertion:\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", nums[i]);
    }
    return 0;
}