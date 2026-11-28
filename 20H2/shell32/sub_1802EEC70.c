/*
 * XREFs of sub_1802EEC70 @ 0x1802EEC70
 * Callers:
 *     sub_180131C70 @ 0x180131C70 (sub_180131C70.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802EE82C @ 0x1802EE82C (sub_1802EE82C.c)
 */

LPVOID __fastcall sub_1802EEC70(LPVOID lpMem, char a2)
{
  sub_1802EE82C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
