/*
 * XREFs of StringStartsWith @ 0x180103640
 * Callers:
 *     DaxLookasideOpenImpl @ 0x18010316C (DaxLookasideOpenImpl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall StringStartsWith(const WCHAR *a1, unsigned __int64 a2, const WCHAR *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax

  v4 = a2;
  if ( a4 <= a2 )
    v4 = a4;
  return RtlCompareUnicodeStrings(a1, a2 >> 1, a3, v4 >> 1, 1u) == 0;
}
