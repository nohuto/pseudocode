/*
 * XREFs of sub_1802AA7E0 @ 0x1802AA7E0
 * Callers:
 *     sub_1802AAD20 @ 0x1802AAD20 (sub_1802AAD20.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802AA748 @ 0x1802AA748 (sub_1802AA748.c)
 */

LPVOID __fastcall sub_1802AA7E0(LPVOID lpMem, char a2)
{
  sub_1802AA748((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
