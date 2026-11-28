/*
 * XREFs of ?s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z @ 0x180415030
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
  unsigned int v4; // ebx
  const WCHAR *v5; // r14
  unsigned __int64 v6; // rax
  LPCWSTR *v7; // r12
  int v8; // r15d
  LPCWSTR *v9; // r13
  int v10; // ebp
  unsigned int v11; // esi
  unsigned __int64 v12; // rax
  int v13; // edi
  int v14; // ebp

  v3 = p1 + 4;
  v4 = -1;
  v5 = (const WCHAR *)(p2 + 8);
  if ( p1[4] == 58 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v3[v6] );
    if ( v6 > 2 )
      v3 = p1 + 6;
  }
  v7 = (LPCWSTR *)&off_1805AE5A0;
  v8 = -1;
  v9 = (LPCWSTR *)&off_1805AE5A0;
  v10 = 0;
  v11 = 1;
  do
  {
    if ( v10 >= 45 )
      break;
    if ( !lstrcmpiW(v3, *v9) )
      v8 = v10;
    ++v10;
    ++v9;
  }
  while ( v8 < 0 );
  if ( v8 >= 0 )
  {
    if ( *v5 == 58 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v5[v12] );
      if ( v12 > 2 )
        v5 += 2;
    }
    v13 = -1;
    v14 = 0;
    do
    {
      if ( v14 >= 45 )
        break;
      if ( !lstrcmpiW(v5, *v7) )
        v13 = v14;
      ++v14;
      ++v7;
    }
    while ( v13 < 0 );
    if ( v13 >= 0 && v8 > v13 )
      return 1;
    return v4;
  }
  return v11;
}
