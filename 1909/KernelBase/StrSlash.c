/*
 * XREFs of StrSlash @ 0x180069B00
 * Callers:
 *     PathCommonPrefixW @ 0x1800699D0 (PathCommonPrefixW.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall StrSlash(_WORD *a1)
{
  while ( *a1 && *a1 != 92 )
    ++a1;
  return a1;
}
