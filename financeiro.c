#include <stdio.h>

//Criamos os vetores de recebmento e despesas com 10000 posições para gerir as
//fontes de renda e despesa.
//Alem disso, ele possui dois campos, sendo 1 para o id da operação e o outro
//para o valor da operação.
float recebmento[10000][2];
float despesas[10000][2];

int num_recebmento, num_despesas, num_operacao;
int num_operacao = 0;
int num_recebmento = 0;
int num_despesas = 0;

void add_recebimentos()
{
    float valor;

    printf("Entre o valor revebido: \n");
    scanf("%f", &valor);

    recebmento[num_recebmento][0] = num_operacao;
    recebmento[num_recebmento][1] = valor;

    printf("Voce recebeu %.2f reais na operação de numero %.0f", recebmento[num_recebmento][1], recebmento[num_recebmento][0]);

    num_recebmento++;
    num_operacao++;

    printf("\nOperação conlcuida com sucesso.\n");
}

void add_despesas()
{
    float valor;

    printf("Entre o valor pago: \n");
    scanf("%f", &valor);

    despesas[num_despesas][0] = num_operacao;
    despesas[num_despesas][1] = valor;

    printf("Voce pagou %.2f reais na operação de numero %.0f", despesas[num_despesas][1], despesas[num_despesas][0]);

    num_despesas++;
    num_operacao++;

    printf("\nOperação conlcuida com sucesso.\n");
}

void saldo()
{
    int i;
    float saldo = 0;

    for(i = 0; i < num_recebmento; i++)
    {
        saldo = saldo + recebmento[i][1];
    }

    for(i = 0; i < num_despesas; i++)
    {
        saldo = saldo - despesas[i][1];
    }

    printf("\nVoce possui um saldo de %.2f reais.\n", saldo);
}

void extrato()
{
    int i, j;
    float saldo = 0;
    float vec_extrato[20000];

    for(i = 0; i < num_recebmento; i++)
    {
        vec_extrato[i] = recebmento[i][1];
        saldo = saldo + recebmento[i][1];
    }

    for(j = 0; j < num_despesas; j++)
    {
        vec_extrato[j + i] = 0 - despesas[j][1];
        saldo = saldo - despesas[j][1];
    }

    for(j = 0; j < num_operacao; j++)
    {
        vec_extrato[j];
        printf("\nTransação numero %d no valor de %.2f reais.\n", j+1, vec_extrato[j]);
    }

    printf("\nVoce possui um saldo de %.2f reais.\n", saldo);
}

void calculo_irpf()
{
    float salario, recolhimento;
    salario = 0;
    int i;

    for(i = 0; i < num_recebmento; i++)
    {
        salario = salario + recebmento[i][1];
    }

    if(salario <= 1903.98)
    {
        printf("\nSeu salario foi de %f.", salario);
        printf("\nVoce esta isento do recolhimento.");
    }else if (salario > 1903.98 && salario <= 2826.65)
    {
        recolhimento = (salario*7.5/100) - 142.80;
        printf("\nSeu salario foi de %.2f.", salario);
        printf("\nVoce devera recolher %.2f reais", recolhimento);
    }else if (salario > 2826.65 && salario <= 3751.05)
    {
        recolhimento = (salario*15/100) - 354.80;
        printf("\nSeu salario foi de %.2f.", salario);
        printf("\nVoce devera recolher %.2f reais", recolhimento);
    }else if (salario > 3751.05 && salario <= 4664.68)
    {
        recolhimento = (salario*22.5/100) - 636.13;
        printf("\nSeu salario foi de %.2f.", salario);
        printf("\nVoce devera recolher %.2f reais", recolhimento);
    }else
    {
        recolhimento = (salario*27.5/100) - 869.36;
        printf("\nSeu salario foi de %.2f.", salario);
        printf("\nVoce devera recolher %.2f reais", recolhimento);
    }
}

int menu()
{
    int tmp = 1;
    while (tmp == 1)
    {
        int opcao;

        printf("\n\nEntre a opcao desejada.");
        printf("\nDigite 1 para adicionar recebimento;");
        printf("\nDigite 2 para adicionar despesas;");
        printf("\nDigite 3 para saldo;");
        printf("\nDigite 4 para extrato;");
        printf("\nDigite 5 para o Calculo do imposto de renda.");
        printf("\nDigite 9 para sair.\n");

        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            add_recebimentos();
            break;
        case 2:
            add_despesas();
            break;
        case 3:
            saldo();
            break;
        case 4:
            extrato();
            break;
        case 5:
            calculo_irpf();
            break;
        case 9:
            printf("\nFechando a aplicação.\n");
            tmp = 0;
        default:
            printf("\nOpção invalida.\n");
            menu();
            break;
        }
    }
}

int main()
{
    menu();
    return 0;
}
