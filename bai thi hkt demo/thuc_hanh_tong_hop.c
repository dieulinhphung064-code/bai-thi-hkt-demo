#include <stdio.h>

int main()
{
    int arrayInt[100];
    int choice, n, i, j, currentIndex = 0;
    int temp, min, max;
    float sum = 0, average;
    int flag = 0;
    int sub_choice;
    int value, found = 0;
    int index;
    int indexInsert, valueInsert;
    int valueDel;

    do
    {
        printf("\n********** MENU **********");
        printf("\n1. Nhap vao gia tri n phan tu");
        printf("\n2. In gia tri cac phan tu cua mang");
        printf("\n3. Tinh tong va trung binh cong cac phan tu");
        printf("\n4. Tim gia tri lon nhat va nho nhat");
        printf("\n5. Sap xep mang");
        printf("\n6. Tim kiem phan tu theo gia tri");
        printf("\n7. Xoa phan tu theo chi so");
        printf("\n8. Chen phan tu vao mang theo chi so");
        printf("\n9. Xoa phan tu co gia tri bang gia tri nhap vao");
        printf("\n10. Thoat");
        printf("\nLua chon cua ban: ");
        scanf("%d", &choice);

        if (choice < 1 || choice > 10)
        {
            printf("Lua chon khong hop le!\n");
            continue;
        }

        if (choice == 10)
        {
            printf("Thoat chuong trinh.\n");
            break;
        }

        if (flag == 0 && choice != 1)
        {
            printf("Vui long nhap so phan tu truoc!\n");
            continue;
        }

        switch (choice)
        {
        case 1:
            printf("Nhap so luong phan tu muon them: ");
            scanf("%d", &n);

            if (currentIndex + n > 100)
            {
                printf("Vuot qua kich thuoc toi da (100 phan tu)!\n");
                break;
            }

            for (i = currentIndex; i < currentIndex + n; i++)
            {
                printf("Nhap phan tu thu %d: ", i + 1);
                scanf("%d", &arrayInt[i]);
            }
            currentIndex += n;
            flag = 1;
            break;
        case 2:
            printf("Mang hien tai: ");
            for (i = 0; i < currentIndex; i++)
            {
                printf("%d ", arrayInt[i]);
            }
            printf("\n");
            break;

        case 3:
            sum = 0;
            for (i = 0; i < currentIndex; i++)
            {
                sum += (float)arrayInt[i];
            }
            average = sum / (float)currentIndex;
            printf("Tong = %.2f, Trung binh cong = %.2f\n", sum, average);
            break;

        case 4:
            min = max = arrayInt[0];
            for (i = 1; i < currentIndex; i++)
            {
                if (arrayInt[i] < min)
                {
                    min = arrayInt[i];
                }
                if (arrayInt[i] > max)
                {
                    max = arrayInt[i];
                }
            }
            printf("Gia tri nho nhat: %d, lon nhat: %d\n", min, max);
            printf("Hieu cua max va min la: %d", max - min);
            break;

        case 5:
            printf("\nChon kieu sap xep:");
            printf("\n1. Bubble Sort (tang dan)");
            printf("\n2. Selection Sort (giam dan)");
            printf("\n3. Insertion Sort (tang dan)");
            printf("\nLua chon: ");
            scanf("%d", &sub_choice);

            switch (sub_choice)
            {
            case 1:
                for (i = 0; i < currentIndex - 1; i++)
                {
                    int swapped = 0;
                    for (j = 0; j < currentIndex - i - 1; j++)
                    {
                        if (arrayInt[j] > arrayInt[j + 1])
                        { // Neu muon giam dan thi doi ">" thanh "<"
                            temp = arrayInt[j];
                            arrayInt[j] = arrayInt[j + 1];
                            arrayInt[j + 1] = temp;
                            swapped = 1;
                        }
                    }
                    if (!swapped)
                    {
                        break;
                    }
                }
                printf("Mang sau khi sap xep tang dan (Bubble Sort): ");
                for (i = 0; i < currentIndex; i++)
                {
                    printf("%d ", arrayInt[i]);
                }
                printf("\n");
                break;

            case 2:
                for (i = 0; i < currentIndex - 1; i++)
                {
                    int maxIndex = i;
                    for (j = i + 1; j < currentIndex; j++)
                    {
                        if (arrayInt[j] > arrayInt[maxIndex])
                        { // Neu muon tang dan thi doi ">" thanh "<"
                            maxIndex = j;
                        }
                    }
                    temp = arrayInt[i];
                    arrayInt[i] = arrayInt[maxIndex];
                    arrayInt[maxIndex] = temp;
                }
                printf("Mang sau khi sap xep giam dan (Selection Sort): ");
                for (i = 0; i < currentIndex; i++)
                {
                    printf("%d ", arrayInt[i]);
                }
                printf("\n");
                break;

            case 3:
                for (i = 1; i < currentIndex; i++)
                {
                    int key = arrayInt[i];
                    j = i - 1;
                    while (j >= 0 && arrayInt[j] > key)
                    { // Neu muon giam dan thi doi ">" thanh "<"
                        arrayInt[j + 1] = arrayInt[j];
                        j--;
                    }
                    arrayInt[j + 1] = key;
                }
                printf("Mang sau khi sap xep tang dan (Insertion Sort): ");
                for (i = 0; i < currentIndex; i++)
                {
                    printf("%d ", arrayInt[i]);
                }
                printf("\n");
                break;

            default:
            {
                printf("Lua chon khong hop le!\n");
                break;
            }
            }
            break;

        case 6:
            printf("Nhap gia tri can tim: ");
            scanf("%d", &value);
            for (i = 0; i < currentIndex; i++)
            {
                if (arrayInt[i] == value)
                {
                    printf("Gia tri %d nam o vi tri %d\n", value, i);
                    found = 1;
                }
            }
            if (!found)
            {
                printf("Khong tim thay gia tri %d trong mang.\n", value);
            }
            break;

        case 7:
            printf("Nhap chi so phan tu can xoa: ");
            scanf("%d", &index);
            if (index < 0 || index >= currentIndex)
            {
                printf("Chi so khong hop le!\n");
            }
            else
            {
                for (i = index; i < currentIndex - 1; i++)
                {
                    arrayInt[i] = arrayInt[i + 1];
                }
                currentIndex--;
                printf("Da xoa phan tu tai chi so %d.\n", index);
            }
            break;

        case 8:
            printf("Nhap chi so phan tu can chen: ");
            scanf("%d", &indexInsert);
            printf("Nhap gia tri can chen: ");
            scanf("%d", &valueInsert);

            if (indexInsert < 0)
            {
                printf("Chi so khong hop le!\n");
            }
            else if (indexInsert >= currentIndex)
            {
                arrayInt[currentIndex] = valueInsert;
                currentIndex++;
            }
            else
            {
                for (i = currentIndex; i > indexInsert; i--)
                {
                    arrayInt[i] = arrayInt[i - 1];
                }
                arrayInt[indexInsert] = valueInsert;
                currentIndex++;
            }

            printf("Mang sau khi chen: ");
            for (i = 0; i < currentIndex; i++)
            {
                printf("%d ", arrayInt[i]);
            }
            printf("\n");
            break;

        case 9:
            printf("Nhap gia tri can xoa: ");
            scanf("%d", &valueDel);
            int newSize = 0;
            for (i = 0; i < currentIndex; i++)
            {
                if (arrayInt[i] != valueDel)
                {
                    arrayInt[newSize++] = arrayInt[i];
                }
            }
            currentIndex = newSize;
            printf("Mang sau khi xoa gia tri %d: ", valueDel);
            for (i = 0; i < currentIndex; i++)
            {
                printf("%d ", arrayInt[i]);
            }
            printf("\n");
            break;
        }

    } while (1);

    return 0;
}
