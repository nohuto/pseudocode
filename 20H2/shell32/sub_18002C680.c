/*
 * XREFs of sub_18002C680 @ 0x18002C680
 * Callers:
 *     sub_180131C90 @ 0x180131C90 (sub_180131C90.c)
 * Callees:
 *     sub_18002C6BC @ 0x18002C6BC (sub_18002C6BC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18002C680(LPVOID lpMem, char a2)
{
  sub_18002C6BC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
