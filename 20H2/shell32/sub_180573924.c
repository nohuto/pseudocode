/*
 * XREFs of sub_180573924 @ 0x180573924
 * Callers:
 *     sub_1805731C4 @ 0x1805731C4 (sub_1805731C4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180573924(_WORD *a1)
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
