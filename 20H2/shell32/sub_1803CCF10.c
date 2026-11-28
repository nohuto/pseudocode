/*
 * XREFs of sub_1803CCF10 @ 0x1803CCF10
 * Callers:
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CCF10(__int64 a1, const WCHAR *a2)
{
  int v4; // edi
  LPCWSTR *i; // rsi

  *(_DWORD *)(a1 + 196) = 0;
  if ( a2 )
  {
    v4 = 0;
    for ( i = (LPCWSTR *)off_1805D6BC0; StrCmpICW(*i, a2); ++i )
    {
      if ( (unsigned int)++v4 >= 5 )
        return sub_1803CE384(a1 - 48);
    }
    *(_DWORD *)(a1 + 196) = 1;
  }
  return sub_1803CE384(a1 - 48);
}
