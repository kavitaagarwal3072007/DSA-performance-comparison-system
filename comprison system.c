#include <stdio.h>
#include <time.h>

// Bubble Sort
void bubble(int a[], int n)
{
    int i, j, t;
    for(i=0; i<n-1; i++)
    {
        for(j=0; j<n-i-1; j++)
        {
            if(a[j] > a[j+1])
            {
                t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
            }
        }
    }
}

// Selection Sort
void selection(int a[], int n)
{
    int i, j, min, t;
    for(i=0; i<n-1; i++)
    {
        min=i;
        for(j=i+1; j<n; j++)
        {
            if(a[j]<a[min])
                min=j;
        }
        t=a[i];
        a[i]=a[min];
        a[min]=t;
    }
}

// Insertion Sort
void insertion(int a[], int n)
{
    int i, j, key;
    for(i=1; i<n; i++)
    {
        key=a[i];
        j=i-1;

        while(j>=0 && a[j]>key)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=key;
    }
}

// Quick Sort
void quick(int a[], int low, int high)
{
    int i, j, pivot, t;

    if(low<high)
    {
        pivot=a[high];
        i=low-1;

        for(j=low; j<high; j++)
        {
            if(a[j]<pivot)
            {
                i++;
                t=a[i];
                a[i]=a[j];
                a[j]=t;
            }
        }

        t=a[i+1];
        a[i+1]=a[high];
        a[high]=t;

        int p=i+1;

        quick(a, low, p-1);
        quick(a, p+1, high);
    }
}

// Heap Sort
void heap(int a[], int n)
{
    int i, j, t;

    for(i=n/2-1; i>=0; i--)
    {
        for(j=i; 2*j+1<n; )
        {
            int largest=2*j+1;

            if(largest+1<n && a[largest+1]>a[largest])
                largest++;

            if(a[j]>=a[largest])
                break;

            t=a[j];
            a[j]=a[largest];
            a[largest]=t;

            j=largest;
        }
    }

    for(i=n-1; i>0; i--)
    {
        t=a[0];
        a[0]=a[i];
        a[i]=t;

        int k=0;

        while(2*k+1<i)
        {
            int largest=2*k+1;

            if(largest+1<i && a[largest+1]>a[largest])
                largest++;

            if(a[k]>=a[largest])
                break;

            t=a[k];
            a[k]=a[largest];
            a[largest]=t;

            k=largest;
        }
    }
}

int main()
{
    int a[100], b[100], n, i;
    clock_t start, end;
    double time1, time2, time3, time4, time5;

    printf("DSA Performance Comparison System\n");

    printf("Enter number of elements (max 100): ");
    scanf("%d",&n);

    if(n<1 || n>100)
    {
        printf("Invalid size!");
        return 0;
    }

    printf("Enter elements: ");

    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
        b[i]=a[i];
    }

    start=clock();
    bubble(b,n);
    end=clock();
    time1=(double)(end-start)/CLOCKS_PER_SEC;

    for(i=0;i<n;i++) b[i]=a[i];

    start=clock();
    selection(b,n);
    end=clock();
    time2=(double)(end-start)/CLOCKS_PER_SEC;

    for(i=0;i<n;i++) b[i]=a[i];

    start=clock();
    insertion(b,n);
    end=clock();
    time3=(double)(end-start)/CLOCKS_PER_SEC;

    for(i=0;i<n;i++) b[i]=a[i];

    start=clock();
    quick(b,0,n-1);
    end=clock();
    time4=(double)(end-start)/CLOCKS_PER_SEC;

    for(i=0;i<n;i++) b[i]=a[i];

    start=clock();
    heap(b,n);
    end=clock();
    time5=(double)(end-start)/CLOCKS_PER_SEC;

    printf("\nPerformance Comparison\n");
    printf("Bubble Sort: %f\n",time1);
    printf("Selection Sort: %f\n",time2);
    printf("Insertion Sort: %f\n",time3);
    printf("Quick Sort: %f\n",time4);
    printf("Heap Sort: %f\n",time5);

    printf("\nSorted Array:\n");
    for(i=0;i<n;i++)
        printf("%d ",b[i]);

    printf("\n");

    return 0;
}
