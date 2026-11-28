/*
 * XREFs of ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800F19D4
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800F141C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180030300 (DPA_Sort.c)
 *     DPA_DeletePtr @ 0x1800AC340 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1804713E0 (-Release@CACString@@QEAAKXZ.c)
 */

void __fastcall CACBackgroundJob::_MungeACList(CACBackgroundJob *this, struct _DPA *a2)
{
  int v3; // esi
  int v4; // ebp
  INT_PTR v5; // rbx
  INT_PTR v6; // rax
  int *Ptr; // rdi
  int *v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // eax
  int v12; // r12d
  int v13; // r15d
  int v14; // r13d
  unsigned int v15; // eax
  CACString *v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // [rsp+70h] [rbp+8h]
  __int64 v19; // [rsp+78h] [rbp+10h]

  g_pfn_DPA_Sort(a2, CACBackgroundJob::_DpaCompare, 0LL);
  v3 = *(_DWORD *)a2 - 1;
  if ( v3 > 0 )
  {
    v4 = *(_DWORD *)a2 - 2;
    v5 = v3;
    v6 = v4;
    v19 = v4;
    v18 = v3;
    while ( 1 )
    {
      Ptr = (int *)g_pfn_DPA_GetPtr(a2, v6);
      v8 = (int *)g_pfn_DPA_GetPtr(a2, v5);
      v9 = CompareStringOrdinal(
             (LPCWCH)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
             -1,
             (LPCWCH)(*((_QWORD *)v8 + 2) + 2LL * v8[2]),
             -1,
             1);
      v10 = Ptr[1];
      if ( v9 != 2 )
        break;
      if ( (int)v10 > v8[1] )
        goto LABEL_24;
      v11 = Ptr[3];
      if ( v11 < v8[3] )
        v8[3] = v11;
      g_pfn_DPA_DeletePtr(a2, v4);
      v8 = Ptr;
LABEL_27:
      v16 = (CACString *)v8;
LABEL_28:
      CACString::Release(v16);
LABEL_29:
      --v3;
      v5 = v18 - 1;
      v6 = v19 - 1;
      --v18;
      --v4;
      --v19;
      if ( v3 <= 0 )
        return;
    }
    v12 = v10 - Ptr[2];
    v13 = v8[1] - v8[2];
    v14 = v12 - v13;
    if ( ((v12 - v13 + 1) & 0xFFFFFFFD) != 0
      || (v12 <= 0 || *(_WORD *)(*((_QWORD *)Ptr + 2) + 2 * v10 - 2) != 47)
      && (v13 <= 0 || *(_WORD *)(*((_QWORD *)v8 + 2) + 2LL * v8[1] - 2) != 47)
      || StrCmpNW(*((PCWSTR *)Ptr + 2), L"http://", 7)
      && StrCmpNW(*((PCWSTR *)Ptr + 2), L"https://", 8)
      && StrCmpNW(*((PCWSTR *)v8 + 2), L"http://", 7)
      && StrCmpNW(*((PCWSTR *)v8 + 2), L"https://", 8) )
    {
      goto LABEL_29;
    }
    if ( v14 <= 0 )
      v13 = v12;
    if ( StrCmpNIW((PCWSTR)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]), (PCWSTR)(*((_QWORD *)v8 + 2) + 2LL * v8[2]), v13) )
      goto LABEL_29;
    if ( v14 > 0 )
    {
      v15 = Ptr[3];
      if ( v15 < v8[3] )
        v8[3] = v15;
      g_pfn_DPA_DeletePtr(a2, v4);
      v16 = (CACString *)Ptr;
      goto LABEL_28;
    }
LABEL_24:
    v17 = v8[3];
    if ( v17 < Ptr[3] )
      Ptr[3] = v17;
    g_pfn_DPA_DeletePtr(a2, v3);
    goto LABEL_27;
  }
}
