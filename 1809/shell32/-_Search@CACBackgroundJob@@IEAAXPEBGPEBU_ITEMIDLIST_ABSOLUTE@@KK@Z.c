/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800F141C
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1800F1300 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E99C0 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800F1808 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800F19D4 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1800F1C58 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x1804711C8 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x1804712B8 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        __int16 a4,
        unsigned int a5)
{
  unsigned int v5; // r13d
  __int64 v10; // rcx
  int v11; // eax
  int v12; // r12d
  struct _DPA *v13; // rsi
  int v14; // ebx
  WCHAR *v15; // rdi
  DWORD v16; // eax
  WCHAR *v17; // rdx
  int v18; // r8d
  unsigned int v19; // r9d
  __int64 v20; // rcx
  CACBackgroundJob *v21; // rcx
  __int64 v22; // rdx
  char *v23; // r8
  WCHAR *v24; // rcx
  WCHAR v25; // ax
  WCHAR *v26; // rax
  const WCHAR *v27; // rbx
  CACBackgroundJob *v28; // rcx
  UINT v29; // ebx
  _DWORD *v30; // rax
  struct _DPA *v31; // rcx
  const WCHAR *i; // rcx
  PWSTR v33; // rax
  HDPA v34; // rbx
  UINT v35; // eax
  unsigned int v36; // [rsp+30h] [rbp-D0h] BYREF
  int nChar; // [rsp+34h] [rbp-CCh]
  int v38; // [rsp+38h] [rbp-C8h]
  __int64 v39; // [rsp+40h] [rbp-C0h]
  __int64 v40; // [rsp+48h] [rbp-B8h]
  __int64 v41; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v43; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcchPath; // [rsp+64h] [rbp-9Ch] BYREF
  char v45[8]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( !a2 )
    return;
  v5 = 0;
  if ( *a2 != 1 || (v40 = 1LL, a2[1]) )
    v40 = 0LL;
  if ( (a4 & 8) == 0 || (v39 = 1LL, !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(a2)) )
    v39 = 0LL;
  if ( (a4 & 2) == 0 || (v41 = 1LL, (a4 & 1) != 0) )
    v41 = 0LL;
  v10 = *((_QWORD *)this + 1);
  v11 = a4 & 0x80;
  v12 = a4 & 0x100;
  v38 = v11;
  if ( !v10 )
    return;
  if ( a3 && *((_QWORD *)this + 3) )
  {
    IUnknown_SetIDList(*((struct IUnknown **)this + 3), a3);
    v10 = *((_QWORD *)this + 1);
  }
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10) < 0 )
  {
    v34 = g_pfn_DPA_Create(1);
    if ( !v34 )
      return;
    v35 = RegisterWindowMessageA("AC_SearchComplete");
    if ( v35 )
    {
      if ( PostMessageW(*(HWND *)this, v35, 0LL, (LPARAM)v34) )
        return;
    }
    v31 = v34;
LABEL_90:
    g_pfn_DPA_DestroyCallback(v31, CAutoComplete::_DPADestroyCallback, 0LL);
    return;
  }
  v13 = g_pfn_DPA_Create(50);
  if ( !v13 )
    return;
  v36 = 0;
  CACBackgroundJob::_DoExpand(this, a2);
  v14 = lstrlenW(a2);
  nChar = v14;
  v15 = (WCHAR *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v15 )
    goto LABEL_48;
  v16 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
  while ( v16 == 258 && (v36 & 1) == 0 && !v5 )
  {
    v20 = *((_QWORD *)this + 2);
    if ( v20 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, unsigned int *))(*(_QWORD *)v20 + 56LL))(
             v20,
             v15,
             2084LL,
             &v43);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, char *))(**((_QWORD **)this + 1) + 24LL))(
             *((_QWORD *)this + 1),
             1LL,
             &pv,
             v45);
      if ( !v5 )
      {
        v22 = 2084LL;
        v23 = (char *)((_BYTE *)pv - (_BYTE *)v15);
        v24 = v15;
        do
        {
          if ( v22 == -2147481562 )
            break;
          v25 = *(WCHAR *)((char *)v24 + (_QWORD)v23);
          if ( !v25 )
            break;
          *v24++ = v25;
          --v22;
        }
        while ( v22 );
        v26 = v24 - 1;
        if ( v22 )
          v26 = v24;
        *v26 = 0;
        v5 = v22 == 0 ? 0x8007007A : 0;
        if ( !v22 )
          *v15 = 0;
        v43 = 0;
        CoTaskMemFree(pv);
      }
    }
    if ( v5 )
      goto LABEL_19;
    if ( v40 || v12 || !StrCmpNIW(v15, a2, v14) && (!v39 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v15)) )
    {
      v17 = v15;
      goto LABEL_16;
    }
    if ( !v41 )
    {
      v27 = v15;
      if ( !StrCmpNW(v15, L"http://", 7) )
        v27 = v15 + 7;
      if ( !StrCmpNW(v15, L"https://", 8) || !StrCmpNW(v15, L"file:///", 8) )
        v27 += 8;
      if ( v27 != v15
        && !StrCmpNIW(v27, a2, nChar)
        && (!v39 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v27)) )
      {
        if ( StrCmpNICW(v15, L"file:///", 8) )
        {
          v18 = v27 - v15;
          goto LABEL_75;
        }
        pcchPath = 260;
        if ( PathCreateFromUrlW(v15, pszPath, &pcchPath, 0) >= 0 )
        {
          v17 = pszPath;
LABEL_16:
          v18 = 0;
          goto LABEL_17;
        }
      }
      if ( !StrCmpNW(v27, L"www.", 4) && !StrCmpNIW(v27 + 4, a2, nChar) )
        CACBackgroundJob::_AddToList(v21, v15, ((char *)v27 - (char *)v15 + 8) >> 1, v43, v13, &v36);
    }
    if ( !v38 )
      goto LABEL_19;
    if ( *a2 == 34 )
    {
      v18 = 1;
LABEL_75:
      v17 = v15;
LABEL_17:
      v19 = v43;
LABEL_18:
      CACBackgroundJob::_AddToList(v21, v17, v18, v19, v13, &v36);
      goto LABEL_19;
    }
    for ( i = v15; ; i = v33 + 1 )
    {
      v33 = StrStrIW(i, a2);
      if ( !v33 )
        break;
      v21 = (CACBackgroundJob *)*(v33 - 1);
      LOWORD(v21) = (_WORD)v21 - 32;
      if ( ((unsigned __int16)v21 & 0xFFFD) == 0 )
      {
        v17 = v15;
        v19 = v43 + 1;
        v18 = 0;
        goto LABEL_18;
      }
    }
LABEL_19:
    v16 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
    v14 = nChar;
  }
  LocalFree(v15);
LABEL_48:
  if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
  {
    g_pfn_DPA_DestroyCallback(v13, CAutoComplete::_DPADestroyCallback, 0LL);
    ResetEvent(*((HANDLE *)this + 4));
    return;
  }
  CACBackgroundJob::_MungeACList(v28, v13);
  v29 = RegisterWindowMessageA("AC_SearchComplete");
  if ( !v29 )
    goto LABEL_54;
  v30 = DirectUI::HAllocAndZero((DirectUI *)8);
  if ( v30 )
  {
    *v30 = v36;
    v30[1] = a5;
  }
  if ( !PostMessageW(*(HWND *)this, v29, (WPARAM)v30, (LPARAM)v13) )
  {
LABEL_54:
    v31 = v13;
    goto LABEL_90;
  }
}
