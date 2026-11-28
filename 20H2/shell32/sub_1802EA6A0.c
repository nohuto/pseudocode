/*
 * XREFs of sub_1802EA6A0 @ 0x1802EA6A0
 * Callers:
 *     sub_1802EBF30 @ 0x1802EBF30 (sub_1802EBF30.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802EA528 @ 0x1802EA528 (sub_1802EA528.c)
 */

LPVOID __fastcall sub_1802EA6A0(LPVOID lpMem, char a2)
{
  sub_1802EA528((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
