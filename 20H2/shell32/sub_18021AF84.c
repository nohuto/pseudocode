/*
 * XREFs of sub_18021AF84 @ 0x18021AF84
 * Callers:
 *     sub_18048D824 @ 0x18048D824 (sub_18048D824.c)
 *     sub_18048E27C @ 0x18048E27C (sub_18048E27C.c)
 *     sub_1804BC1BC @ 0x1804BC1BC (sub_1804BC1BC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

int __fastcall sub_18021AF84(WCHAR *a1, _WORD *a2)
{
  int result; // eax
  __int64 v5; // r8

  result = PathQuoteSpacesW(a1);
  if ( *a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a1[v5] );
    if ( (int)v5 < 257 )
    {
      a1[(int)v5] = 32;
      return sub_180055790(&a1[(int)v5 + 1], 260 - ((int)v5 + 1), (__int64)a2);
    }
  }
  return result;
}
