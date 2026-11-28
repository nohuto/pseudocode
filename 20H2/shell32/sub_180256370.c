/*
 * XREFs of sub_180256370 @ 0x180256370
 * Callers:
 *     sub_1800327A4 @ 0x1800327A4 (sub_1800327A4.c)
 *     sub_1802585B0 @ 0x1802585B0 (sub_1802585B0.c)
 * Callees:
 *     sub_180032E6C @ 0x180032E6C (sub_180032E6C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180256370(LPVOID lpMem)
{
  sub_180032E6C((__int64)lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
