/*
 * XREFs of sub_1802F7970 @ 0x1802F7970
 * Callers:
 *     sub_180132140 @ 0x180132140 (sub_180132140.c)
 *     sub_1802F95F0 @ 0x1802F95F0 (sub_1802F95F0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802F7764 @ 0x1802F7764 (sub_1802F7764.c)
 */

LPVOID __fastcall sub_1802F7970(LPVOID lpMem, char a2)
{
  sub_1802F7764((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
