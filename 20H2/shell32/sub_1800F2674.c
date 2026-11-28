/*
 * XREFs of sub_1800F2674 @ 0x1800F2674
 * Callers:
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1800F2120 @ 0x1800F2120 (sub_1800F2120.c)
 *     sub_1800F94C8 @ 0x1800F94C8 (sub_1800F94C8.c)
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 *     sub_18038AB90 @ 0x18038AB90 (sub_18038AB90.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void **__fastcall sub_1800F2674(void **lpMem)
{
  void *v2; // rcx

  v2 = *lpMem;
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18010B3E0, 0LL);
    *lpMem = 0LL;
  }
  sub_180111ECC(lpMem);
  return lpMem;
}
