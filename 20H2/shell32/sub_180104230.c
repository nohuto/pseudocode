/*
 * XREFs of sub_180104230 @ 0x180104230
 * Callers:
 *     sub_1800D9150 @ 0x1800D9150 (sub_1800D9150.c)
 * Callees:
 *     sub_18010426C @ 0x18010426C (sub_18010426C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180104230(LPVOID lpMem, char a2)
{
  sub_18010426C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
