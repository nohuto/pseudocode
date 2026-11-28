/*
 * XREFs of sub_1801274C0 @ 0x1801274C0
 * Callers:
 *     sub_1801271C0 @ 0x1801271C0 (sub_1801271C0.c)
 *     sub_1804E5400 @ 0x1804E5400 (sub_1804E5400.c)
 * Callees:
 *     sub_1800B5D04 @ 0x1800B5D04 (sub_1800B5D04.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1801274C0(LPVOID lpMem, char a2)
{
  sub_1800B5D04((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
