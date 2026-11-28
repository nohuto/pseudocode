/*
 * XREFs of sub_1800F4100 @ 0x1800F4100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F400C @ 0x1800F400C (sub_1800F400C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800F4100(LPVOID lpMem, char a2)
{
  sub_1800F400C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
