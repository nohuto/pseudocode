/*
 * XREFs of sub_18048F630 @ 0x18048F630
 * Callers:
 *     sub_180492000 @ 0x180492000 (sub_180492000.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18048F2DC @ 0x18048F2DC (sub_18048F2DC.c)
 */

LPVOID __fastcall sub_18048F630(LPVOID lpMem, char a2)
{
  sub_18048F2DC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
