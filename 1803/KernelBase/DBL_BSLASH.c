/*
 * XREFs of DBL_BSLASH @ 0x18005DED8
 * Callers:
 *     PathCommonPrefixW @ 0x18005DD90 (PathCommonPrefixW.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DBL_BSLASH(_WORD *a1)
{
  return *a1 == 92 && a1[1] == 92;
}
