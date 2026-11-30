
#include <stdio.h>

int main()
{
    float salarioBase, meta, nota, desconto, bonificacao, add, bonus, final;
    int qtdFaltas, tempoServico;
    
    printf("Digite o Salário Base: R$ ");
    scanf("%f", &salarioBase);
    
    printf("Digite a quantidade de faltas: ");
    scanf("%d", &qtdFaltas);
    
    printf("Digite o percentual de cumprimento da meta: ");
    scanf("%f", &meta);
    
    printf("Digite a nota desse funcionário: ");
    scanf("%f", &nota);
    
    printf("Digite o tempo de serviço: ");
    scanf("%d", &tempoServico);
    
    desconto = (salarioBase /30) * qtdFaltas;
    
    //bonificacao = 0;
    
    if(meta < 70 ){
        bonificacao = 0;
        
    } else if(meta < 90){
        bonificacao = salarioBase * 0.05;
    
        
    }else if(meta < 100){
        bonificacao = salarioBase * 0.10;
        
    }else if(meta == 100){
        bonificacao = salarioBase * 0.15;
    }else{
        printf("Erro");
    }
    
    if(tempoServico < 2 ){
        add = 0;
        
    } else if(tempoServico < 5){
        add = salarioBase * 0.03;
    
        
    }else if(tempoServico < 10){
        add = salarioBase * 0.05;
        
    }else if(tempoServico > 10){
        add = salarioBase * 0.08;
        
    }else{
        printf("Erro");
    }
    
    if(nota >= 9 && meta >= 90 && qtdFaltas == 0){ 
       
        bonus = 200;
    }

    final = salarioBase + bonificacao + add + bonus - desconto;
    
    printf("O salário final é %.2f", final);
    return 0;
}