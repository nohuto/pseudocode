/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800AB9CC
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1800AB790 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800AB63C (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1800AB870 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x1800AC310 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1800AC890 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BD0E4 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x18014F50C (-Release@CACString@@QEAAKXZ.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x18014F54C (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x180401C80 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x180401D50 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        __int16 a4,
        unsigned int a5)
{
  unsigned int v5; // r15d
  CACLIShellFolder *v10; // rcx
  __int64 (*v11)(void); // rax
  int v12; // eax
  struct _DPA *v13; // rsi
  unsigned int v14; // r14d
  int v15; // ebx
  WCHAR *v16; // rdi
  DWORD v17; // eax
  _WORD *v18; // rax
  DWORD v19; // r15d
  int v20; // eax
  bool v21; // zf
  __int64 v22; // rcx
  CACLIShellFolder *v23; // rcx
  __int64 (__fastcall *v24)(CACLIShellFolder *__hidden, unsigned int, unsigned __int16 **, unsigned int *); // rax
  unsigned int v25; // eax
  __int64 v26; // rdx
  char *v27; // r8
  WCHAR *v28; // rcx
  WCHAR v29; // ax
  WCHAR *v30; // rax
  CACBackgroundJob *v31; // rcx
  bool v32; // cc
  HANDLE ProcessHeap; // rax
  _QWORD *v34; // rbx
  int v35; // eax
  unsigned __int64 v36; // r15
  char *v37; // rax
  _WORD *v38; // rdx
  unsigned __int64 v39; // rcx
  signed __int64 v40; // r8
  __int16 v41; // ax
  const WCHAR *v42; // rbx
  CACBackgroundJob *v43; // rcx
  UINT v44; // ebx
  _DWORD *v45; // rax
  struct _DPA *v46; // rcx
  unsigned int v47; // r9d
  WCHAR *v48; // rdx
  int v49; // r8d
  const WCHAR *i; // rcx
  PWSTR v51; // rax
  HDPA v52; // rbx
  UINT v53; // eax
  unsigned int v54; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v55; // [rsp+34h] [rbp-CCh]
  int nChar; // [rsp+38h] [rbp-C8h]
  int v57; // [rsp+3Ch] [rbp-C4h]
  int v58; // [rsp+40h] [rbp-C0h]
  int v59; // [rsp+44h] [rbp-BCh]
  __int64 v60; // [rsp+48h] [rbp-B8h]
  __int64 v61; // [rsp+50h] [rbp-B0h]
  __int64 v62; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v64; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcchPath; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v66[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( !a2 )
    return;
  v5 = 0;
  if ( *a2 != 1 || (v61 = 1LL, a2[1]) )
    v61 = 0LL;
  if ( (a4 & 8) == 0 || (v60 = 1LL, !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(a2)) )
    v60 = 0LL;
  if ( (a4 & 2) == 0 || (v62 = 1LL, (a4 & 1) != 0) )
    v62 = 0LL;
  v10 = (CACLIShellFolder *)*((_QWORD *)this + 1);
  v58 = a4 & 0x80;
  v57 = a4 & 0x100;
  if ( !v10 )
    return;
  if ( a3 && *((_QWORD *)this + 3) )
  {
    IUnknown_SetIDList(*((struct IUnknown **)this + 3), a3);
    v10 = (CACLIShellFolder *)*((_QWORD *)this + 1);
  }
  v11 = *(__int64 (**)(void))(*(_QWORD *)v10 + 40LL);
  if ( (char *)v11 == (char *)CACLIShellFolder::Reset )
    v12 = CACLIShellFolder::Reset(v10);
  else
    v12 = v11();
  if ( v12 < 0 )
  {
    v52 = g_pfn_DPA_Create(1);
    if ( !v52 )
      return;
    v53 = RegisterWindowMessageA("AC_SearchComplete");
    if ( v53 )
    {
      if ( PostMessageW(*(HWND *)this, v53, 0LL, (LPARAM)v52) )
        return;
    }
    v46 = v52;
LABEL_122:
    g_pfn_DPA_DestroyCallback(v46, CAutoComplete::_DPADestroyCallback, 0LL);
    return;
  }
  v13 = g_pfn_DPA_Create(50);
  if ( !v13 )
    return;
  v54 = 0;
  v14 = 0;
  CACBackgroundJob::_DoExpand(this, (const struct _GUID *)a2);
  v15 = lstrlenW(a2);
  nChar = v15;
  v16 = (WCHAR *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v16 )
    goto LABEL_67;
  v17 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
  while ( v17 == 258 && (v14 & 1) == 0 && !v5 )
  {
    v22 = *((_QWORD *)this + 2);
    if ( v22 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, unsigned int *))(*(_QWORD *)v22 + 56LL))(
             v22,
             v16,
             2084LL,
             &v64);
      v55 = v5;
    }
    else
    {
      v23 = (CACLIShellFolder *)*((_QWORD *)this + 1);
      v24 = *(__int64 (__fastcall **)(CACLIShellFolder *__hidden, unsigned int, unsigned __int16 **, unsigned int *))(*(_QWORD *)v23 + 24LL);
      if ( v24 == CACLIShellFolder::Next )
        v25 = CACLIShellFolder::Next(v23, 1u, (unsigned __int16 **)&pv, v66);
      else
        v25 = v24(v23, 1u, (unsigned __int16 **)&pv, v66);
      v55 = v25;
      v5 = v25;
      if ( v25 )
        goto LABEL_23;
      v26 = 2084LL;
      v27 = (char *)((_BYTE *)pv - (_BYTE *)v16);
      v28 = v16;
      do
      {
        if ( v26 == -2147481562 )
          break;
        v29 = *(WCHAR *)((char *)v28 + (_QWORD)v27);
        if ( !v29 )
          break;
        *v28++ = v29;
        --v26;
      }
      while ( v26 );
      v30 = v28 - 1;
      if ( v26 )
        v30 = v28;
      *v30 = 0;
      v5 = v26 == 0 ? 0x8007007A : 0;
      v55 = v5;
      if ( !v26 )
        *v16 = 0;
      v64 = 0;
      CoTaskMemFree(pv);
    }
    if ( v5 )
      goto LABEL_23;
    if ( !v61 && !v57 && (StrCmpNIW(v16, a2, v15) || v60 && (unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v16)) )
    {
      if ( !v62 )
      {
        v42 = v16;
        if ( !StrCmpNW(v16, L"http://", 7) )
          v42 = v16 + 7;
        if ( !StrCmpNW(v16, L"https://", 8) || !StrCmpNW(v16, L"file:///", 8) )
          v42 += 8;
        if ( v42 != v16
          && !StrCmpNIW(v42, a2, nChar)
          && (!v60 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v42)) )
        {
          if ( StrCmpNICW(v16, L"file:///", 8) )
          {
            v49 = v42 - v16;
LABEL_99:
            v47 = v64;
LABEL_101:
            v48 = v16;
LABEL_102:
            CACBackgroundJob::_AddToList(v31, v48, v49, v47, v13, &v54);
            v14 = v54;
            goto LABEL_23;
          }
          pcchPath = 260;
          if ( PathCreateFromUrlW(v16, pszPath, &pcchPath, 0) >= 0 )
          {
            v47 = v64;
            v48 = pszPath;
            v49 = 0;
            goto LABEL_102;
          }
        }
        if ( !StrCmpNW(v42, L"www.", 4) && !StrCmpNIW(v42 + 4, a2, nChar) )
        {
          CACBackgroundJob::_AddToList(v31, v16, ((char *)v42 - (char *)v16 + 8) >> 1, v64, v13, &v54);
          v14 = v54;
        }
      }
      if ( !v58 )
        goto LABEL_23;
      if ( *a2 == 34 )
      {
        v49 = 1;
        goto LABEL_99;
      }
      for ( i = v16; ; i = v51 + 1 )
      {
        v51 = StrStrIW(i, a2);
        if ( !v51 )
          break;
        v31 = (CACBackgroundJob *)*(v51 - 1);
        LOWORD(v31) = (_WORD)v31 - 32;
        if ( ((unsigned __int16)v31 & 0xFFFD) == 0 )
        {
          v47 = v64 + 1;
          v49 = 0;
          goto LABEL_101;
        }
      }
    }
    else
    {
      v32 = *(_DWORD *)v13 < 1000;
      pcchPath = v64;
      if ( !v32 )
      {
        v14 |= 1u;
LABEL_116:
        v54 = v14;
        goto LABEL_23;
      }
      ProcessHeap = GetProcessHeap();
      v34 = HeapAlloc(ProcessHeap, 8u, 0x18uLL);
      if ( v34 )
        v34[2] = 0LL;
      else
        v34 = 0LL;
      if ( v34 )
      {
        v35 = lstrlenW(v16);
        v59 = v35;
        v34[2] = 0LL;
        v36 = v35 + 1;
        if ( is_mul_ok(v36, 2uLL) && (v37 = (char *)LocalAlloc(0x40u, 2 * v36), v34[2] = v37, (v38 = v37) != 0LL) )
        {
          if ( v36 - 1 > 0x7FFFFFFE )
          {
            if ( v36 )
              *(_WORD *)v37 = 0;
          }
          else
          {
            v39 = 2147483646 - v36;
            v40 = (char *)v16 - v37;
            do
            {
              if ( !(v39 + v36) )
                break;
              v41 = *(_WORD *)((char *)v38 + v40);
              if ( !v41 )
                break;
              *v38++ = v41;
              --v36;
            }
            while ( v36 );
            v18 = v38 - 1;
            if ( v36 )
              v18 = v38;
            *v18 = 0;
          }
          v19 = pcchPath;
          v20 = v59;
          *((_DWORD *)v34 + 3) = pcchPath;
          *((_DWORD *)v34 + 1) = v20;
          *(_DWORD *)v34 = 1;
          *((_DWORD *)v34 + 2) = 0;
        }
        else
        {
          CACString::Release((CACString *)v34);
          v19 = pcchPath;
          v34 = 0LL;
        }
        if ( !v34 )
          goto LABEL_113;
        if ( DPA_InsertPtr(v13, 0x7FFFFFFF, v34) == -1 )
        {
          CACString::Release((CACString *)v34);
          v14 |= 1u;
          v54 = v14;
LABEL_113:
          v5 = v55;
          goto LABEL_23;
        }
        v21 = v19 == 0;
        v5 = v55;
        if ( v21 )
          goto LABEL_23;
        v14 |= 2u;
        goto LABEL_116;
      }
    }
LABEL_23:
    v17 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
    v15 = nChar;
  }
  LocalFree(v16);
LABEL_67:
  if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
  {
    g_pfn_DPA_DestroyCallback(v13, CAutoComplete::_DPADestroyCallback, 0LL);
    ResetEvent(*((HANDLE *)this + 4));
    return;
  }
  CACBackgroundJob::_MungeACList(v43, v13);
  v44 = RegisterWindowMessageA("AC_SearchComplete");
  if ( !v44 )
    goto LABEL_73;
  v45 = DirectUI::HAllocAndZero((DirectUI *)8);
  if ( v45 )
  {
    v45[1] = a5;
    *v45 = v14;
  }
  if ( !PostMessageW(*(HWND *)this, v44, (WPARAM)v45, (LPARAM)v13) )
  {
LABEL_73:
    v46 = v13;
    goto LABEL_122;
  }
}
