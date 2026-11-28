/*
 * XREFs of sub_1802EECF0 @ 0x1802EECF0
 * Callers:
 *     sub_180131CA0 @ 0x180131CA0 (sub_180131CA0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802EE99C @ 0x1802EE99C (sub_1802EE99C.c)
 */

LPVOID __fastcall sub_1802EECF0(LPVOID lpMem, char a2)
{
  sub_1802EE99C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
