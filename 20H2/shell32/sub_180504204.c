/*
 * XREFs of sub_180504204 @ 0x180504204
 * Callers:
 *     sub_180502E10 @ 0x180502E10 (sub_180502E10.c)
 *     sub_180502FD0 @ 0x180502FD0 (sub_180502FD0.c)
 *     sub_1805033A0 @ 0x1805033A0 (sub_1805033A0.c)
 * Callees:
 *     sub_180503218 @ 0x180503218 (sub_180503218.c)
 *     sub_180504368 @ 0x180504368 (sub_180504368.c)
 *     sub_180504564 @ 0x180504564 (sub_180504564.c)
 */

__int64 __fastcall sub_180504204(_DWORD *a1)
{
  unsigned int v1; // r11d
  __int64 v2; // r10
  __int64 v4; // r10

  v1 = 0;
  if ( !a1[80] )
  {
    if ( !(unsigned int)sub_180503218((__int64)a1) || *(_DWORD *)(v4 + 324) != v1 )
      return v1;
LABEL_10:
    *(_DWORD *)(v4 + 324) = 1;
    return (unsigned int)sub_180504368(v4);
  }
  if ( !a1[81] )
  {
    if ( !(unsigned int)sub_180503218((__int64)a1) )
      return v1;
    goto LABEL_10;
  }
  if ( !a1[82] && (unsigned int)sub_180503218((__int64)a1) )
  {
    *(_DWORD *)(v2 + 328) = 1;
    return (unsigned int)sub_180504564(v2);
  }
  return v1;
}
