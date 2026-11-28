/*
 * XREFs of sub_180467994 @ 0x180467994
 * Callers:
 *     sub_180137900 @ 0x180137900 (sub_180137900.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804672A8 @ 0x1804672A8 (sub_1804672A8.c)
 */

LPVOID __fastcall sub_180467994(LPVOID lpMem, char a2)
{
  sub_1804672A8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
