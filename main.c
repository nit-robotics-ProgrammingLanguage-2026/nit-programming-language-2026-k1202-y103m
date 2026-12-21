#include <stdio.h>
 
int input[12][12] = {
    {0,0,0,0,0,0,0,1,1,1,1,1},
    {0,0,1,1,0,0,0,0,0,0,0,1},
    {0,1,1,0,1,1,1,1,1,1,1,1},
    {0,0,0,0,0,1,0,1,0,0,0,1},
    {0,1,1,1,0,1,1,1,0,1,1,1},
    {0,1,0,0,0,1,1,0,0,1,1,1},
    {0,0,0,0,0,0,0,0,0,1,0,1},
    {0,0,1,1,1,1,1,1,0,1,0,1},
    {0,1,1,0,0,0,1,0,1,0,0,1},
    {0,1,0,0,0,0,1,0,1,0,0,1},
    {0,1,1,1,1,1,1,1,1,0,0,1},
    {1,0,0,0,0,0,0,0,0,1,1,1}
};
int output[12][12] = {0};
 
int fill(int x, int y)
{
    if (x < 0 || x >= 12 || y < 0 || y >= 12) return 0;
    if (input[y][x] != 1) return 0;
    if (output[y][x] != 0) return 0;
 
    output[y][x] = 1;
 
    int count = 1;
    count += fill(x + 1, y);
    count += fill(x - 1, y);
    count += fill(x, y + 1);
    count += fill(x, y - 1);
    return count;
}
 
int main(void)
{
    int x, y;
    if (scanf("%d %d", &x, &y) != 2) return 0;
    printf("%d\n", fill(x, y));
    return 0;
}
