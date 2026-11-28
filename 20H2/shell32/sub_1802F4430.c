/*
 * XREFs of sub_1802F4430 @ 0x1802F4430
 * Callers:
 *     sub_180131ED0 @ 0x180131ED0 (sub_180131ED0.c)
 *     sub_180131EE0 @ 0x180131EE0 (sub_180131EE0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802F404C @ 0x1802F404C (sub_1802F404C.c)
 */

LPVOID __fastcall sub_1802F4430(LPVOID lpMem, char a2)
{
  sub_1802F404C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
