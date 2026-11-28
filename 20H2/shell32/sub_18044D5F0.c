/*
 * XREFs of sub_18044D5F0 @ 0x18044D5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_18044D5F0(_QWORD *a1, char a2)
{
  *a1 = off_1805AA178;
  a1[1] = off_1805AA1B8;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
