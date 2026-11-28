/*
 * XREFs of StrSlash_0 @ 0x1800BF9D8
 * Callers:
 *     PathCommonPrefixA @ 0x1800BFB60 (PathCommonPrefixA.c)
 * Callees:
 *     CharNextA @ 0x18001C9C0 (CharNextA.c)
 */

LPSTR __fastcall StrSlash_0(LPSTR a1)
{
  CHAR i; // al

  for ( i = *a1; i && i != 92; i = *a1 )
    a1 = CharNextA(a1);
  return a1;
}
