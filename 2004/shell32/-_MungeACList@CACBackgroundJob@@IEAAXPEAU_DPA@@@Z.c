/*
 * XREFs of ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800E9B68
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800E96A8 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180098B70 (DPA_DeletePtr.c)
 *     DPA_Sort @ 0x180099600 (DPA_Sort.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x180102A1C (-Release@CACString@@QEAAKXZ.c)
 */

void __fastcall CACBackgroundJob::_MungeACList(CACBackgroundJob *this, struct _DPA *a2)
{
  int v3; // esi
  int v4; // ebp
  INT_PTR v5; // rbx
  INT_PTR v6; // rax
  int *Ptr; // rdi
  int *v8; // rbx
  const WCHAR *lpString2; // r15
  const WCHAR *v10; // r12
  LCID ThreadLocale; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // r12d
  int v15; // r15d
  int v16; // r13d
  unsigned int v17; // eax
  unsigned int v18; // eax
  CACString *v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+78h] [rbp+10h]

  g_pfn_DPA_Sort(a2, CACBackgroundJob::_DpaCompare, 0LL);
  v3 = *(_DWORD *)a2 - 1;
  if ( v3 > 0 )
  {
    v4 = *(_DWORD *)a2 - 2;
    v5 = v3;
    v6 = v4;
    v22 = v4;
    v21 = v3;
    do
    {
      Ptr = (int *)g_pfn_DPA_GetPtr(a2, v6);
      v8 = (int *)g_pfn_DPA_GetPtr(a2, v5);
      lpString2 = (const WCHAR *)(*((_QWORD *)v8 + 2) + 2LL * v8[2]);
      v10 = (const WCHAR *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]);
      ThreadLocale = GetThreadLocale();
      v12 = CompareStringW(ThreadLocale, 0x1001u, v10, -1, lpString2, -1);
      if ( !v12 )
        v12 = CompareStringW(0x800u, 0x1001u, v10, -1, lpString2, -1);
      v13 = Ptr[1];
      if ( v12 == 2 )
      {
        if ( (int)v13 <= v8[1] )
        {
          v17 = Ptr[3];
          if ( v17 < v8[3] )
            v8[3] = v17;
          g_pfn_DPA_DeletePtr(a2, v4);
          v8 = Ptr;
          goto LABEL_32;
        }
      }
      else
      {
        v14 = v13 - Ptr[2];
        v15 = v8[1] - v8[2];
        v16 = v14 - v15;
        if ( ((v14 - v15 + 1) & 0xFFFFFFFD) != 0
          || (v14 <= 0 || *(_WORD *)(*((_QWORD *)Ptr + 2) + 2 * v13 - 2) != 47)
          && (v15 <= 0 || *(_WORD *)(*((_QWORD *)v8 + 2) + 2LL * v8[1] - 2) != 47)
          || StrCmpNW(*((PCWSTR *)Ptr + 2), L"http://", 7)
          && StrCmpNW(*((PCWSTR *)Ptr + 2), L"https://", 8)
          && StrCmpNW(*((PCWSTR *)v8 + 2), L"http://", 7)
          && StrCmpNW(*((PCWSTR *)v8 + 2), L"https://", 8) )
        {
          goto LABEL_7;
        }
        if ( v16 <= 0 )
          v15 = v14;
        if ( StrCmpNIW((PCWSTR)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]), (PCWSTR)(*((_QWORD *)v8 + 2) + 2LL * v8[2]), v15) )
          goto LABEL_7;
        if ( v16 > 0 )
        {
          v18 = Ptr[3];
          if ( v18 < v8[3] )
            v8[3] = v18;
          g_pfn_DPA_DeletePtr(a2, v4);
          v19 = (CACString *)Ptr;
          goto LABEL_33;
        }
      }
      v20 = v8[3];
      if ( v20 < Ptr[3] )
        Ptr[3] = v20;
      g_pfn_DPA_DeletePtr(a2, v3);
LABEL_32:
      v19 = (CACString *)v8;
LABEL_33:
      CACString::Release(v19);
LABEL_7:
      --v3;
      v5 = v21 - 1;
      v6 = v22 - 1;
      --v21;
      --v4;
      --v22;
    }
    while ( v3 > 0 );
  }
}
