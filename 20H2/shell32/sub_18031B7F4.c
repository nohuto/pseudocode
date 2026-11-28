/*
 * XREFs of sub_18031B7F4 @ 0x18031B7F4
 * Callers:
 *     sub_1801326B0 @ 0x1801326B0 (sub_1801326B0.c)
 * Callees:
 *     sub_180077524 @ 0x180077524 (sub_180077524.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18031B7F4(LPVOID lpMem, char a2)
{
  sub_180077524((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
