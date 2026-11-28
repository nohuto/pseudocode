/*
 * XREFs of sub_180278DAC @ 0x180278DAC
 * Callers:
 *     sub_1800BD128 @ 0x1800BD128 (sub_1800BD128.c)
 *     sub_18027BB20 @ 0x18027BB20 (sub_18027BB20.c)
 *     sub_18027DF4C @ 0x18027DF4C (sub_18027DF4C.c)
 * Callees:
 *     sub_18001888C @ 0x18001888C (sub_18001888C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180278DAC(LPVOID lpMem)
{
  sub_18001888C((__int64)lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
