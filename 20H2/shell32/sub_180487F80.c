/*
 * XREFs of sub_180487F80 @ 0x180487F80
 * Callers:
 *     sub_18048B0B0 @ 0x18048B0B0 (sub_18048B0B0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180487D44 @ 0x180487D44 (sub_180487D44.c)
 */

LPVOID __fastcall sub_180487F80(LPVOID lpMem, char a2)
{
  sub_180487D44((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
