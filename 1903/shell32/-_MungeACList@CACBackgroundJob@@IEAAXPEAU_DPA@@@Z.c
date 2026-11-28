/*
 * XREFs of ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800D39A0
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800D3500 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     DPA_Sort @ 0x180099350 (DPA_Sort.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1800F6B9C (-Release@CACString@@QEAAKXZ.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1800F6EF4 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 */

void __fastcall CACBackgroundJob::_MungeACList(CACBackgroundJob *this, struct _DPA *a2)
{
  int v3; // esi
  int v4; // ebp
  INT_PTR v5; // rbx
  INT_PTR v6; // rax
  CACString **Ptr; // rdi
  CACString **v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // r12d
  int v12; // r15d
  int v13; // r13d
  unsigned int v14; // eax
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
    do
    {
      Ptr = (CACString **)g_pfn_DPA_GetPtr(a2, v6);
      v8 = (CACString **)g_pfn_DPA_GetPtr(a2, v5);
      v9 = CACString::_StrCmpLocaleW(
             Ptr[2],
             0x1001u,
             (const unsigned __int16 *)Ptr[2] + *((int *)Ptr + 2),
             -1,
             (const unsigned __int16 *)v8[2] + *((int *)v8 + 2),
             -1);
      v10 = *((int *)Ptr + 1);
      if ( v9 )
      {
        v11 = v10 - *((_DWORD *)Ptr + 2);
        v12 = *((_DWORD *)v8 + 1) - *((_DWORD *)v8 + 2);
        v13 = v11 - v12;
        if ( ((v11 - v12 + 1) & 0xFFFFFFFD) != 0
          || (v11 <= 0 || *((_WORD *)Ptr[2] + v10 - 1) != 47)
          && (v12 <= 0 || *((_WORD *)v8[2] + *((int *)v8 + 1) - 1) != 47)
          || StrCmpNW((PCWSTR)Ptr[2], L"http://", 7)
          && StrCmpNW((PCWSTR)Ptr[2], L"https://", 8)
          && StrCmpNW((PCWSTR)v8[2], L"http://", 7)
          && StrCmpNW((PCWSTR)v8[2], L"https://", 8) )
        {
          goto LABEL_5;
        }
        if ( v13 <= 0 )
          v12 = v11;
        if ( StrCmpNIW((PCWSTR)Ptr[2] + *((int *)Ptr + 2), (PCWSTR)v8[2] + *((int *)v8 + 2), v12) )
          goto LABEL_5;
        if ( v13 > 0 )
        {
          v15 = *((_DWORD *)Ptr + 3);
          if ( v15 < *((_DWORD *)v8 + 3) )
            *((_DWORD *)v8 + 3) = v15;
          g_pfn_DPA_DeletePtr(a2, v4);
          v16 = (CACString *)Ptr;
          goto LABEL_31;
        }
      }
      else if ( (int)v10 <= *((_DWORD *)v8 + 1) )
      {
        v14 = *((_DWORD *)Ptr + 3);
        if ( v14 < *((_DWORD *)v8 + 3) )
          *((_DWORD *)v8 + 3) = v14;
        g_pfn_DPA_DeletePtr(a2, v4);
        v8 = Ptr;
        goto LABEL_30;
      }
      v17 = *((_DWORD *)v8 + 3);
      if ( v17 < *((_DWORD *)Ptr + 3) )
        *((_DWORD *)Ptr + 3) = v17;
      g_pfn_DPA_DeletePtr(a2, v3);
LABEL_30:
      v16 = (CACString *)v8;
LABEL_31:
      CACString::Release(v16);
LABEL_5:
      --v3;
      v5 = v18 - 1;
      v6 = v19 - 1;
      --v18;
      --v4;
      --v19;
    }
    while ( v3 > 0 );
  }
}
