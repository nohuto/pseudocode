/*
 * XREFs of sub_1802EEB50 @ 0x1802EEB50
 * Callers:
 *     sub_180131C60 @ 0x180131C60 (sub_180131C60.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802EE784 @ 0x1802EE784 (sub_1802EE784.c)
 */

LPVOID __fastcall sub_1802EEB50(LPVOID lpMem, char a2)
{
  sub_1802EE784((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
