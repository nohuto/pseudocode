/*
 * XREFs of sub_180305970 @ 0x180305970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 */

ULONG __fastcall sub_180305970(__int64 a1, int a2)
{
  ULONG result; // eax

  if ( (qword_1806DA480 & 1) != 0 )
    return sub_180110894(a1, &stru_180622E20, *(unsigned int *)(a1 + 524), a2);
  return result;
}
