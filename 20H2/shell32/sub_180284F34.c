/*
 * XREFs of sub_180284F34 @ 0x180284F34
 * Callers:
 *     sub_180284EB0 @ 0x180284EB0 (sub_180284EB0.c)
 *     sub_1803F25D0 @ 0x1803F25D0 (sub_1803F25D0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180284F34(PCWSTR pszSrch, PCWSTR pszFirst)
{
  bool v4; // bl
  const WCHAR *v5; // rax
  const WCHAR *v6; // r8
  __int64 v7; // rax

  v4 = 0;
  v5 = StrStrIW_0(pszFirst, pszSrch);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 == pszFirst || (v4 = *(v5 - 1) == 59) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszSrch[v7] );
      if ( v6[v7] == 59 )
        return 1;
      v4 = 0;
      if ( !v6[v7] )
        return 1;
    }
  }
  return v4;
}
