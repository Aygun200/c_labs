void bubbleSort(int array, int size) {
    int i, j;
    for (i = 0; i < size - 1; i++) {        //внешний цикл по проходам массива
        for (j = 0; j < size - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
} 

int main(){
    int a[]={4, 2};
    bubbleSort(a, 2);
    return 0;
}
