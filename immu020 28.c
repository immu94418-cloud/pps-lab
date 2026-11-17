#include <stdio.h>
int main(void)
{
int a[6], i, max;
for (i = 0; i < 6; i++)
scanf("%d", &a[i]);
max = a[0];
for (i = 1; i < 6; i++) {
if (a[i] > max)
 max = a[i];
}
printf("%d\n", max);
return 0;
}
