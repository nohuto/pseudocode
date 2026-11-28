/*
 * XREFs of sub_1802EECB0 @ 0x1802EECB0
 * Callers:
 *     sub_180131C80 @ 0x180131C80 (sub_180131C80.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802EE8C0 @ 0x1802EE8C0 (sub_1802EE8C0.c)
 */

LPVOID __fastcall sub_1802EECB0(LPVOID lpMem, char a2)
{
  sub_1802EE8C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
