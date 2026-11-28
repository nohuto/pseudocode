/*
 * XREFs of sub_1801E3DE0 @ 0x1801E3DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1801E3DE0(_QWORD *a1, char a2)
{
  *a1 = &off_18058A2B8;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
