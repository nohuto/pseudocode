/*
 * XREFs of sub_18027E27C @ 0x18027E27C
 * Callers:
 *     sub_1800BD3A8 @ 0x1800BD3A8 (sub_1800BD3A8.c)
 *     sub_1800CC1E0 @ 0x1800CC1E0 (sub_1800CC1E0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18027DF4C @ 0x18027DF4C (sub_18027DF4C.c)
 */

LPVOID __fastcall sub_18027E27C(LPVOID lpMem)
{
  sub_18027DF4C((__int64)lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
