/*
 * XREFs of sub_1802F7930 @ 0x1802F7930
 * Callers:
 *     sub_1802F95C0 @ 0x1802F95C0 (sub_1802F95C0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802F7704 @ 0x1802F7704 (sub_1802F7704.c)
 */

LPVOID __fastcall sub_1802F7930(LPVOID lpMem, char a2)
{
  sub_1802F7704((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
