/*
 * XREFs of sub_18035F850 @ 0x18035F850
 * Callers:
 *     sub_18035F8C0 @ 0x18035F8C0 (sub_18035F8C0.c)
 *     sub_18035FA30 @ 0x18035FA30 (sub_18035FA30.c)
 *     sub_180364740 @ 0x180364740 (sub_180364740.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18036604C @ 0x18036604C (sub_18036604C.c)
 */

LPVOID __fastcall sub_18035F850(LPVOID lpMem)
{
  sub_18036604C();
  sub_180111ECC(lpMem);
  return lpMem;
}
