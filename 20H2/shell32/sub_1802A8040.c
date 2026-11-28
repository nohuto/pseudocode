/*
 * XREFs of sub_1802A8040 @ 0x1802A8040
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_1802A8040(_DWORD *a1, char a2)
{
  a1[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
