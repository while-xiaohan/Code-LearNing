#include<stdio.h>
#include<pthread.h>
#include <unistd.h>
#include<semaphore.h>
#include<stdlib.h>

#define num 5  


sem_t speo;
sem_t skuai[num];
int hao[5]={0,1,2,3,4};

void fangkuai(int num1)
{
sem_post(&skuai[num1]);
//printf("fang %d",num);
}
void waitkuai(int num1)
{
sem_wait(&skuai[num1]);
}
void sre()
{
	int q;
   for(q=0;q<num;q++)
      	 if(sem_init(&skuai[q],0,1)==-1)
        	perror("peo error"),exit(1);
        	
   if(sem_init(&speo,0,num-1)==-1)
   	perror("peo error"),exit(1);
   
}

void runm(void * ie)
{
	int id=*(int*)ie,cout=0;
   printf("%d seciser thinking\n",id);
   while(1){
   
   sem_wait(&speo);
   printf("%d seciser coking\n",id);
   waitkuai(id);
   waitkuai((id+1)%num);
   printf("%d seciser coking end\n",id);
   fangkuai(id);
   fangkuai((id+1)%num);
   sem_post(&speo);
   cout++;
if (cout>10){break;}
}
}


int main()
{
	int l,j,k;
   pthread_t zu[num];
   sre();

   for(l=0;l<num;l++)
   	if(pthread_create(&zu[l],NULL,(void *)&runm,&hao[l])==-1)
   	   perror("creat error");
   	   
   for(j=0;j<num;j++)
   	pthread_join(zu[j],NULL)==-1 ;  	   //perror("jion error"),exit(1);
   	   
   pthread_destroy(&speo);   
   for(k=0;k<num;k++)
   	pthread_destroy(&skuai[k]);


return 0;
}



