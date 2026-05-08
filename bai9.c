#include <stdio.h>

int main()
{
    int a[100], b[100], n, demmax = 0, gtmax;
    printf("nhap so phan tu: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("a[%d]=", i);
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        int dem = 0;
        for (int j = 0; j < n; j++)
        {
            if (a[i] == a[j])
                dem++;
        }
        if (dem > demmax)
        {
            demmax = dem;
            gtmax = a[i];
        }
    }

    printf("gia tri %d xuat hien nhieu nhat voi %d lan", gtmax, demmax);
    return 0;
}