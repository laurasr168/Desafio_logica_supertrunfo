
# 🃏 Super Trunfo - Países (Nível Aventureiro)

Este projeto é uma implementação em C do jogo **Super Trunfo - Países**, desenvolvido como parte de um desafio de lógica de programação.  
O sistema cadastra cartas de países e permite compará-las com base em diferentes atributos escolhidos pelo usuário.

---

## 📌 Funcionalidades

- Cadastro de **duas cartas** (países), com os seguintes atributos:
  - Nome
  - População (em milhões)
  - Área (em km²)
  - PIB (em bilhões)
  - Expectativa de Vida (em anos)
- **Menu interativo** com `switch-case` para escolher o atributo de comparação.
- **Comparação de atributos** entre as cartas, mostrando o país vencedor.
- Exibição do resultado indicando:
  - Qual país venceu
  - Qual atributo foi usado para decidir

---

## 🛠️ Tecnologias utilizadas
- Linguagem C
- Compilador **GCC**

---

## ▶️ Como executar

1. Compile o código no terminal:
   ```bash
   gcc desafio_logica_supertrunfo.c -o super_trunfo
Digite o nome do primeiro país: Brasil
População (em milhões): 214
Área (em km²): 8515767
PIB (em bilhões): 1600
Expectativa de Vida (em anos): 75

Digite o nome do segundo país: Argentina
População (em milhões): 46
Área (em km²): 2780400
PIB (em bilhões): 500
Expectativa de Vida (em anos): 77

Escolha o atributo para comparação:
1 - População
2 - Área
3 - PIB
4 - Expectativa de Vida
Escolha: 2

Comparando Brasil x Argentina
Atributo: Área
Vencedor: Brasil
