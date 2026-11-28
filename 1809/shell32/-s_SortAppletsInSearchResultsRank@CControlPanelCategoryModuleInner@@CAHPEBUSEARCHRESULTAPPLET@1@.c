/*
 * XREFs of ?s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z @ 0x1803F1BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank(
        _WORD *p1,
        char *p2,
        LPARAM lParam)
{
  const WCHAR *v3; // rdi
  const WCHAR *v4; // rsi
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  int v7; // r14d
  LPCWSTR *v8; // r12
  int v9; // r15d
  LPCWSTR *v10; // r13
  int v11; // ebp
  unsigned __int64 v12; // rax
  int v13; // edi

  v3 = p1 + 4;
  v4 = (const WCHAR *)(p2 + 8);
  v5 = -1;
  if ( p1[4] == 58 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v3[v6] );
    if ( v6 > 2 )
      v3 = p1 + 6;
  }
  v7 = 0;
  v8 = (LPCWSTR *)&off_180581100;
  v9 = 0;
  v10 = (LPCWSTR *)&off_180581100;
  v11 = -1;
  do
  {
    if ( v9 >= 45 )
      return 1LL;
    if ( !lstrcmpiW(v3, *v10) )
      v11 = v9;
    ++v9;
    ++v10;
  }
  while ( v11 < 0 );
  if ( *v4 == 58 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v4[v12] );
    if ( v12 > 2 )
      v4 += 2;
  }
  v13 = -1;
  while ( v7 < 45 )
  {
    if ( !lstrcmpiW(v4, *v8) )
      v13 = v7;
    ++v7;
    ++v8;
    if ( v13 >= 0 )
    {
      if ( v11 > v13 )
        return 1;
      return v5;
    }
  }
  return v5;
}
