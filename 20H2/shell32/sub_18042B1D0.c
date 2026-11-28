/*
 * XREFs of sub_18042B1D0 @ 0x18042B1D0
 * Callers:
 *     sub_1800660C0 @ 0x1800660C0 (sub_1800660C0.c)
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_1800A3F00 @ 0x1800A3F00 (sub_1800A3F00.c)
 *     sub_1800A4340 @ 0x1800A4340 (sub_1800A4340.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18042ACEC @ 0x18042ACEC (sub_18042ACEC.c)
 */

LPVOID __fastcall sub_18042B1D0(LPVOID lpMem, char a2)
{
  sub_18042ACEC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
