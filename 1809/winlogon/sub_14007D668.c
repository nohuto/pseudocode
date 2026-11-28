/*
 * XREFs of sub_14007D668 @ 0x14007D668
 * Callers:
 *     sub_14000DBD0 @ 0x14000DBD0 (sub_14000DBD0.c)
 *     sub_14000F74C @ 0x14000F74C (sub_14000F74C.c)
 *     sub_140033A3C @ 0x140033A3C (sub_140033A3C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14007D668(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && *a1 >= 2u )
  {
    if ( *a1 == 11 || *a1 == 19 )
      *a1 = 0;
    else
      return 3221225659LL;
  }
  return result;
}
