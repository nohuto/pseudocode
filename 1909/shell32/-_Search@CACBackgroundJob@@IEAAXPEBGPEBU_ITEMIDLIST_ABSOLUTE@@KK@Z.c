/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800D5CF0
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1800D5BD4 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800369E0 (DPA_Create.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x1800D5F7C (-_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800D6030 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800D6190 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1800D62E0 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E5330 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x180472C18 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x180472D08 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        __int16 a4,
        unsigned int a5)
{
  __int64 v9; // r13
  __int64 v10; // rcx
  int v11; // eax
  int v12; // r12d
  struct _DPA *v13; // rsi
  unsigned __int16 *v14; // rdi
  int v15; // ebx
  DWORD v16; // eax
  unsigned int v17; // r8d
  CACBackgroundJob *v18; // rcx
  WCHAR *v19; // rdx
  int v20; // r8d
  unsigned int v21; // r9d
  CACBackgroundJob *v22; // rcx
  UINT v23; // ebx
  _DWORD *v24; // rax
  struct _DPA *v25; // rcx
  const WCHAR *v26; // rbx
  const WCHAR *i; // rcx
  PWSTR v28; // rax
  HDPA v29; // rbx
  UINT v30; // eax
  unsigned int v31; // [rsp+30h] [rbp-D0h] BYREF
  int nChar; // [rsp+34h] [rbp-CCh]
  int v33; // [rsp+38h] [rbp-C8h]
  int v34; // [rsp+3Ch] [rbp-C4h]
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  unsigned int v37; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchPath[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( !a2 )
    return;
  if ( *a2 != 1 || (v35 = 1LL, a2[1]) )
    v35 = 0LL;
  if ( (a4 & 8) == 0 || (v9 = 1LL, !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(a2)) )
    v9 = 0LL;
  if ( (a4 & 2) == 0 || (v36 = 1LL, (a4 & 1) != 0) )
    v36 = 0LL;
  v10 = *((_QWORD *)this + 1);
  v11 = a4 & 0x80;
  v12 = a4 & 0x100;
  v33 = v11;
  if ( !v10 )
    return;
  if ( a3 && *((_QWORD *)this + 3) )
  {
    IUnknown_SetIDList(*((struct IUnknown **)this + 3), a3);
    v10 = *((_QWORD *)this + 1);
  }
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10) < 0 )
  {
    v29 = g_pfn_DPA_Create(1);
    if ( !v29 )
      return;
    v30 = RegisterWindowMessageA("AC_SearchComplete");
    if ( v30 )
    {
      if ( PostMessageW(*(HWND *)this, v30, 0LL, (LPARAM)v29) )
        return;
    }
    v25 = v29;
LABEL_76:
    g_pfn_DPA_DestroyCallback(v25, CAutoComplete::_DPADestroyCallback, 0LL);
    return;
  }
  v13 = g_pfn_DPA_Create(50);
  if ( !v13 )
    return;
  v31 = 0;
  CACBackgroundJob::_DoExpand(this, a2);
  nChar = lstrlenW(a2);
  v14 = (unsigned __int16 *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v14 )
    goto LABEL_28;
  v15 = 0;
  v16 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
  while ( v16 == 258 && (v31 & 1) == 0 && !v15 )
  {
    v34 = CACBackgroundJob::_Next(this, v14, v17, &v37);
    if ( v34 )
      goto LABEL_25;
    if ( v35 || v12 || !StrCmpNIW(v14, a2, nChar) && (!v9 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v14)) )
    {
      v19 = v14;
      goto LABEL_22;
    }
    if ( !v36 )
    {
      v26 = v14;
      if ( !StrCmpNW(v14, L"http://", 7) )
        v26 = v14 + 7;
      if ( !StrCmpNW(v14, L"https://", 8) || !StrCmpNW(v14, L"file:///", 8) )
        v26 += 8;
      if ( v26 != v14
        && !StrCmpNIW(v26, a2, nChar)
        && (!v9 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v26)) )
      {
        if ( StrCmpNICW(v14, L"file:///", 8) )
        {
          v20 = v26 - v14;
          goto LABEL_59;
        }
        pcchPath[0] = 260;
        if ( PathCreateFromUrlW(v14, pszPath, pcchPath, 0) >= 0 )
        {
          v19 = pszPath;
LABEL_22:
          v20 = 0;
LABEL_23:
          v21 = v37;
LABEL_24:
          CACBackgroundJob::_AddToList(v18, v19, v20, v21, v13, &v31);
          goto LABEL_25;
        }
      }
      if ( !StrCmpNW(v26, L"www.", 4) && !StrCmpNIW(v26 + 4, a2, nChar) )
        CACBackgroundJob::_AddToList(v18, v14, ((char *)v26 - (char *)v14 + 8) >> 1, v37, v13, &v31);
    }
    if ( !v33 )
      goto LABEL_25;
    if ( *a2 == 34 )
    {
      v20 = 1;
LABEL_59:
      v19 = v14;
      goto LABEL_23;
    }
    for ( i = v14; ; i = v28 + 1 )
    {
      v28 = StrStrIW(i, a2);
      if ( !v28 )
        break;
      v18 = (CACBackgroundJob *)*(v28 - 1);
      LOWORD(v18) = (_WORD)v18 - 32;
      if ( ((unsigned __int16)v18 & 0xFFFD) == 0 )
      {
        v19 = v14;
        v21 = v37 + 1;
        v20 = 0;
        goto LABEL_24;
      }
    }
LABEL_25:
    v16 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
    v15 = v34;
  }
  LocalFree(v14);
LABEL_28:
  if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
  {
    g_pfn_DPA_DestroyCallback(v13, CAutoComplete::_DPADestroyCallback, 0LL);
    ResetEvent(*((HANDLE *)this + 4));
    return;
  }
  CACBackgroundJob::_MungeACList(v22, v13);
  v23 = RegisterWindowMessageA("AC_SearchComplete");
  if ( !v23 )
    goto LABEL_34;
  v24 = DirectUI::HAllocAndZero((DirectUI *)8);
  if ( v24 )
  {
    *v24 = v31;
    v24[1] = a5;
  }
  if ( !PostMessageW(*(HWND *)this, v23, (WPARAM)v24, (LPARAM)v13) )
  {
LABEL_34:
    v25 = v13;
    goto LABEL_76;
  }
}
