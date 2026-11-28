/*
 * XREFs of sub_1803DC650 @ 0x1803DC650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_1803DC650(_DWORD *a1, char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
