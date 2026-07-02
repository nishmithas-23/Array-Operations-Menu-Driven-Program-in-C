 #include<stdio.h>
 int main()
 {
    int a[100];
    int size,i;
    printf("Enter the size: ");
    scanf("%d",&size);
    if(size<0||size>100)
        printf("\nInvalid, size should be between 1 to 100");
    printf("Enter array elements: ");
    for(i=0;i<size;i++)
        scanf("%d",&a[i]);
    while(1)
    {
    printf("\nOption:\n1.Insertion\n2.Deletion\n3.Search\n4.Print\n5.Exit");
    int choice;
    printf("\nEnter an option: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
        {
        if(size==100)
        {
            printf("\nArray is full!");
           // break;
        }

        int pos,value;
        printf("\nEnter position to insert: ");
        scanf("%d",&pos);
        if(pos<0||pos>100)
        {
            printf("\nInvalid position!");
            break;
        }
        printf("\nEnter value to insert: ");
        scanf("%d",&value);

        for(i=size-1;i>=pos;i--)
        {
            a[i+1]=a[i];
        }
        a[pos]=value;
        size++;

        printf("\nElement inserted");
        printf("\n");
        break;
        }


        case 2:
        {
        if(size==0)
        {
            printf("\nArray is empty!");
            break;
        }

        int pos;
        printf("\nEnter which position of index value for delete :");
        scanf("%d",&pos);
        if(pos<0||pos>100)
        {
            printf("\nInvalid position");
            break;
        }

        for(i=pos;i<size-1;i++)
            a[i]=a[i+1];

        printf("\nElement Deleted");
        size --;
        printf("\n");
        break;
        }
        case 3:
        {
        int element,found=0;
        printf("\nEnter element to search in the array: ");
        scanf("%d",&element);

        for(i=0;i<size;i++)
        {
            if(a[i]==element)
            {
                //printf("\n%d is present at index %d.",element,i);
                found = 1;
                break;
            }
        }
        if(found==0)
        {
            printf("\n%d is not present in this array.",element);
        }
        else
        {
            printf("\n%d is present in this array ",element);
        }
        printf("\n");
        break;
        }

        case 4:
        {
        printf("Array elements are: ");
        for(i=0;i<size;i++)
            printf("%d ",a[i]);

        printf("\n");
        break;
        }

        case 5:
        {
        printf("Exit!");
        printf("\n");
        return 1;
        }

        default:
        printf("Invalid choice");


    }
    

 }
 return 0;

}