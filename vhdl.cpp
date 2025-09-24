//2.7.1

library ieee;
use ieee.std_logic_1164.all;

entity expres is
    port 
    (
        a, b, c, d : in bit;
        s1, s2, s3, s4 : out bit;
    );
end exercicio_2_7_1;

architecture logica of express is
begin
    s1 <= a or b;
    s2 <= a or (b and c) or d;
    s3 <= (a or b) and (c or d);
    s4 <= (a or b) and (c or (a and d));
end logica;

//2.7.2
observa-se que (a or b) aparece em duas saidas logo se pode otimizar o programa ao usar a mesma porta logica

//2.7.3
library ieee;
use ieee.std_logic_1164.all;

entity exercicio_2_7_3 is
    port
    (
        x, y : in bit_vector(1 downto 0);
        sdoisvetores    : out bit_vector(3 downto 0); 
    );
end exercicio_2_7_3;

architecture comportamento of exercicio_2_7_3 is
begin
    sdoisvetores <= x & y;
end comportamento;

//2.7.4

a = 5;
b = 0;
c = 4;
d = 0;
y = 13;

//2.7.7

na linha 3 deveria se ter usado 4 downto 0 porque so se utilizou 5 espaços

na 9 nao existe nor em vhdl deve se utilizar not mais o operador desejado

na 10 nao existe nand tambem logo deve se utilizar not mais o operador desejado



