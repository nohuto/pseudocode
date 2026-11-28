/*
 * XREFs of sub_180292370 @ 0x180292370
 * Callers:
 *     sub_180130D50 @ 0x180130D50 (sub_180130D50.c)
 *     sub_180292E10 @ 0x180292E10 (sub_180292E10.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802921C8 @ 0x1802921C8 (sub_1802921C8.c)
 */

LPVOID __fastcall sub_180292370(LPVOID lpMem, char a2)
{
  sub_1802921C8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
