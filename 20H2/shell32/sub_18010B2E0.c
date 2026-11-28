/*
 * XREFs of sub_18010B2E0 @ 0x18010B2E0
 * Callers:
 *     sub_1800CA450 @ 0x1800CA450 (sub_1800CA450.c)
 * Callees:
 *     sub_18010B31C @ 0x18010B31C (sub_18010B31C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18010B2E0(LPVOID lpMem, char a2)
{
  sub_18010B31C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
