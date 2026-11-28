/*
 * XREFs of sub_180019F18 @ 0x180019F18
 * Callers:
 *     sub_180133080 @ 0x180133080 (sub_180133080.c)
 * Callees:
 *     sub_180019F54 @ 0x180019F54 (sub_180019F54.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180019F18(LPVOID lpMem, char a2)
{
  sub_180019F54();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
