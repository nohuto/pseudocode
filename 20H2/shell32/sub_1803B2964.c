/*
 * XREFs of sub_1803B2964 @ 0x1803B2964
 * Callers:
 *     sub_1803B28EC @ 0x1803B28EC (sub_1803B28EC.c)
 *     sub_1803B29B8 @ 0x1803B29B8 (sub_1803B29B8.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_1803B2964(unsigned __int16 *a1, _DWORD *a2)
{
  if ( a1 && *a1 >= 0x12u )
  {
    if ( *(_DWORD *)(a1 + 3) != 602722783 || *a1 < (unsigned __int64)a1[5] + 18 )
      return 0LL;
  }
  else
  {
    a1 = 0LL;
  }
  if ( !a1 || !a1[5] )
    return 0LL;
  *a2 = a1[5];
  return a1 + 9;
}
