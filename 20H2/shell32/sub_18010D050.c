/*
 * XREFs of sub_18010D050 @ 0x18010D050
 * Callers:
 *     sub_18010E640 @ 0x18010E640 (sub_18010E640.c)
 * Callees:
 *     sub_1800B5D04 @ 0x1800B5D04 (sub_1800B5D04.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18010D050(LPVOID lpMem, char a2)
{
  sub_1800B5D04((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
