/*
 * XREFs of ?s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x1800D39E0
 * Callers:
 *     _DSA_MergeSort2 @ 0x180057868 (_DSA_MergeSort2.c)
 *     _DSA_MergeThem @ 0x1800579A4 (_DSA_MergeThem.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 */

__int64 __fastcall CControlPanelAppletList::s_SortAppletsInCategory(int *p1, int *p2, LPARAM lParam)
{
  unsigned int v4; // ebx
  char *Ptr; // rax
  const WCHAR *v6; // rsi
  unsigned int v7; // edi
  unsigned __int64 v8; // rax
  LPCWSTR *v9; // r12
  int v10; // r15d
  LPCWSTR *v11; // r13
  int v12; // ebp
  char *v13; // rax
  const WCHAR *v14; // rbp
  unsigned __int64 v15; // rax
  int v16; // esi
  int v17; // r14d
  __int128 v19; // [rsp+20h] [rbp-38h]

  v4 = 0;
  Ptr = (char *)g_pfn_DPA_GetPtr(*(HDPA *)(lParam + 16), *p1);
  if ( Ptr )
  {
    v6 = (const WCHAR *)(Ptr + 520);
    v7 = -1;
    v19 = xmmword_18050AB00[*(int *)(lParam + 128)];
    if ( *((_WORD *)Ptr + 260) == 58 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v6[v8] );
      if ( v8 > 2 )
        v6 += 2;
    }
    v9 = *(LPCWSTR **)&xmmword_18050AB00[*(int *)(lParam + 128)];
    v10 = -1;
    v11 = v9;
    v12 = 0;
    do
    {
      if ( v12 >= SDWORD2(v19) )
        break;
      if ( !lstrcmpiW(v6, *v11) )
        v10 = v12;
      ++v12;
      ++v11;
    }
    while ( v10 < 0 );
    if ( v10 < 0 )
    {
      return 1;
    }
    else
    {
      v13 = (char *)g_pfn_DPA_GetPtr(*(HDPA *)(lParam + 16), *p2);
      if ( v13 )
      {
        v14 = (const WCHAR *)(v13 + 520);
        if ( *((_WORD *)v13 + 260) == 58 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( v14[v15] );
          if ( v15 > 2 )
            v14 += 2;
        }
        v16 = -1;
        v17 = 0;
        do
        {
          if ( v17 >= SDWORD2(v19) )
            break;
          if ( !lstrcmpiW(v14, *v9) )
            v16 = v17;
          ++v17;
          ++v9;
        }
        while ( v16 < 0 );
        if ( v16 >= 0 && v10 > v16 )
          return 1;
        return v7;
      }
    }
  }
  return v4;
}
