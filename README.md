# 💰 Financeiro

Sistema de controle financeiro em C, feito para organizar recebimentos e despesas direto no terminal.

## ✨ O que ele faz

- **1 - Adicionar recebimento:** registra um valor recebido e gera um número de operação
- **2 - Adicionar despesa:** registra um valor pago e gera um número de operação
- **3 - Saldo:** soma todos os recebimentos, subtrai todas as despesas e mostra quanto você tem
- **4 - Extrato:** lista todas as transações em ordem, com valor e número da operação, e mostra o saldo final
- **5 - Cálculo do IRPF:** soma todos os recebimentos como salário e calcula quanto você deve recolher de Imposto de Renda, seguindo a tabela:
    - Até R$ 1.903,98 → Isento
    - Até R$ 2.826,65 → 7,5% - R$ 142,80
    - Até R$ 3.751,05 → 15% - R$ 354,80
    - Até R$ 4.664,68 → 22,5% - R$ 636,13
    - Acima disso → 27,5% - R$ 869,36
- **9 - Sair:** fecha a aplicação

## 🛠️ Como funciona

Os recebimentos e as despesas ficam guardados em vetores com capacidade para até 10.000 registros cada, e cada operação ganha um ID único e sequencial.

## 🚀 Como rodar

```bash
gcc financeiro.c -o financeiro
./financeiro
