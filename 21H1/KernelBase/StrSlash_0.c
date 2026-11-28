/*
 * XREFs of StrSlash_0 @ 0x1800DAC9C
 * Callers:
 *     PathCommonPrefixA @ 0x1800DAE30 (PathCommonPrefixA.c)
 * Callees:
 *     CharNextA @ 0x180043B40 (CharNextA.c)
 */

LPSTR __fastcall StrSlash_0(LPSTR a1)
{
  CHAR i; // al

  for ( i = *a1; i && i != 92; i = *a1 )
    a1 = CharNextA(a1);
  return a1;
}
