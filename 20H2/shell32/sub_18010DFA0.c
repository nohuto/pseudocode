/*
 * XREFs of sub_18010DFA0 @ 0x18010DFA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_18010DFA0(DirectUI::Element *lpMem, char a2)
{
  sub_1800E8CF4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
