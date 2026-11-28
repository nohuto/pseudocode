/*
 * XREFs of sub_180247130 @ 0x180247130
 * Callers:
 *     sub_18024D110 @ 0x18024D110 (sub_18024D110.c)
 *     sub_18024D54C @ 0x18024D54C (sub_18024D54C.c)
 *     sub_18024DCCC @ 0x18024DCCC (sub_18024DCCC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180247130(PCWSTR pszFirst)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( StrStrW_0(pszFirst, L"{searchTerms}") || StrStrW_0(pszFirst, L"{searchTerms?}") )
    return 1;
  return v2;
}
