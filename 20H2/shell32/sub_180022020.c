/*
 * XREFs of sub_180022020 @ 0x180022020
 * Callers:
 *     sub_1800B27F4 @ 0x1800B27F4 (sub_1800B27F4.c)
 *     sub_1801E5C40 @ 0x1801E5C40 (sub_1801E5C40.c)
 *     sub_18045F740 @ 0x18045F740 (sub_18045F740.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180022020(int a1, char a2, int a3)
{
  if ( (a1 & 0x20000000) != 0 )
  {
    if ( !a3 && (a1 & 0x400000) != 0 || (a2 & 0x20) == 0 )
      return 0LL;
  }
  else if ( (a2 & 0x40) == 0 )
  {
    return 0LL;
  }
  return (a1 & 0x80000) == 0 || a2 < 0;
}
