#include<stdio.h>
int main() {
 int n, n1, i;
 printf("Enter the number of processes: ");
 scanf("%d", &n);
 int process[n];
 printf("\nEnter the size of processes:\n");
 for (i = 0; i < n; i++) {
 scanf("%d", &process[i]);
 }
 printf("Enter the number of memory blocks: ");
 scanf("%d", &n1);
 int blocks[n1];
 printf("\nEnter the size of blocks:\n");
 int total = 0;
 for (i = 0; i < n1; i++) {
 scanf("%d", &blocks[i]);
 total += blocks[i];
 }
 int process1[n1];
 int job[n1];
 int frag[n1];
 int check[n1];
 for (i = 0; i < n1; i++) {
 check[i] = 0;
 }
 int j, used = 0;
 i = 0;
 while (i < n) {
 int min_frag = total + 1, index = -1;
 for (j = 0; j < n1; j++) {
 if (check[j] == 0 && blocks[j] >= process[i]) {
 if (blocks[j] - process[i] < min_frag) {
 min_frag = blocks[j] - process[i];
 index = j;
 }
 }
 }
 if (index != -1) {
 process1[index] = process[i];
 job[index] = i + 1;
 frag[index] = min_frag;
 used += process[i];
 check[index] = 1;
 }
 i++;
 }
 printf("\nBlock Size\tProcess Size\tProcess No.\tFragmentation\n");  for (i = 0; i < n1; i++) {
 printf("%d\t\t%d\t\t%d\t\t%d\n", blocks[i], process1[i], job[i], frag[i]);  }
 printf("\nTotal Memory Allocation: %d\n", total);
 printf("Memory Used: %d\n", used);
 return 0;
}
