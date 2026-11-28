/*
 * XREFs of sub_1800C6DC0 @ 0x1800C6DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_1800C6DC0(_DWORD *a1, char a2)
{
  a1[7] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
