#include "stm32f10x.h"                  // Device header
#include "Delay.h"

int main(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_All;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(GPIOA,&GPIO_InitStructure);
	
	
	
	while(1)
	{
		GPIO_Write(GPIOA, ~0x0001);//0000 0000 0000 0001低电平点亮,第一个
		Delay_ms(500);
		GPIO_Write(GPIOA, ~0x0002);//0000 0000 0000 0010低电平点亮,第二个
		Delay_ms(500);
		GPIO_Write(GPIOA, ~0x0004);//0000 0000 0000 0100低电平点亮,第三个
		Delay_ms(500);
		GPIO_Write(GPIOA, ~0x0008);//0000 0000 0000 1000低电平点亮,第四个
		Delay_ms(500);
		GPIO_Write(GPIOA, ~0x0010);//0000 0000 0001 0000低电平点亮,第五个
		Delay_ms(500);
		GPIO_Write(GPIOA, ~0x0020);//0000 0000 0010 0000低电平点亮,第六个
		Delay_ms(500);
		GPIO_Write(GPIOA, ~0x0040);//0000 0000 0100 0000低电平点亮,第七个
		Delay_ms(500);
		GPIO_Write(GPIOA, ~0x0080);//0000 0000 1000 0000低电平点亮,第八个
		Delay_ms(500);
	}
	
}