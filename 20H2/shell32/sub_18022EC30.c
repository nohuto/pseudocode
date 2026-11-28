/*
 * XREFs of sub_18022EC30 @ 0x18022EC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180076988 @ 0x180076988 (sub_180076988.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18022EC30(LPVOID lpMem, char a2)
{
  sub_180076988((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
