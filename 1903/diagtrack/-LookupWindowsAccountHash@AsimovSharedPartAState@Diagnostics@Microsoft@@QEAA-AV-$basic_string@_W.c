/*
 * XREFs of ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180053040
 * Callers:
 *     ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180052478 (-GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_str.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18003B948 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18003DBDC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0_N@Z @ 0x180052AF8 (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=3
struct _DOMAIN_CONTROLLER_INFOW *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::LookupWindowsAccountHash(
        __int64 a1,
        struct _DOMAIN_CONTROLLER_INFOW *a2,
        const void **a3)
{
  __int64 v5; // rsi
  bool v6; // bl
  LPWSTR *v7; // rax
  WCHAR *ReferencedDomainName; // rax
  WCHAR *v9; // r8
  LPWSTR *v10; // rax
  LPWSTR *v11; // rax
  char v12; // bl
  const WCHAR *v13; // rdx
  LPWSTR DomainName; // rdx
  unsigned __int64 v15; // r8
  struct _DOMAIN_CONTROLLER_INFOW *v16; // rax
  struct _DOMAIN_CONTROLLER_INFOW *v17; // rax
  DWORD LastError; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-89h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-81h] BYREF
  DWORD cchReferencedDomainName; // [rsp+4Ch] [rbp-7Dh] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-79h] BYREF
  _DWORD v24[3]; // [rsp+54h] [rbp-75h] BYREF
  PDOMAIN_CONTROLLER_INFOW DomainControllerInfo[2]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v26; // [rsp+70h] [rbp-59h]
  LPWSTR v27[2]; // [rsp+78h] [rbp-51h] BYREF
  struct _DOMAIN_CONTROLLER_INFOW *v28; // [rsp+88h] [rbp-41h]
  unsigned __int64 v29; // [rsp+90h] [rbp-39h]
  LPWSTR Name[2]; // [rsp+98h] [rbp-31h] BYREF
  struct _DOMAIN_CONTROLLER_INFOW *v31; // [rsp+A8h] [rbp-21h]
  unsigned __int64 v32; // [rsp+B0h] [rbp-19h]
  _OWORD v33[2]; // [rsp+C0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v26 = -2LL;
  DomainControllerInfo[0] = a2;
  v5 = std::wstring::wstring((__int64)v33, a3);
  hMem = 0LL;
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  v6 = !ConvertStringSidToSidW((LPCWSTR)v5, &hMem);
  std::wstring::_Tidy_deallocate((__int64)v33);
  if ( !v6 )
  {
    cchName = 0;
    cchReferencedDomainName = 0;
    peUse = SidTypeUnknown;
    if ( !LookupAccountSidW(0LL, hMem, 0LL, &cchName, 0LL, &cchReferencedDomainName, &peUse) && GetLastError() == 122 )
    {
      v31 = 0LL;
      v32 = 7LL;
      LOWORD(Name[0]) = 0;
      v28 = 0LL;
      v29 = 7LL;
      LOWORD(v27[0]) = 0;
      if ( cchName )
      {
        std::wstring::append(Name, cchName, 0);
      }
      else
      {
        v31 = 0LL;
        LOWORD(Name[0]) = 0;
      }
      if ( cchReferencedDomainName > (unsigned __int64)v28 )
      {
        std::wstring::append(v27, cchReferencedDomainName - (_QWORD)v28, 0);
      }
      else
      {
        v7 = v27;
        if ( v29 >= 8 )
          v7 = (LPWSTR *)v27[0];
        v28 = (struct _DOMAIN_CONTROLLER_INFOW *)cchReferencedDomainName;
        *((_WORD *)v7 + cchReferencedDomainName) = 0;
      }
      ReferencedDomainName = (WCHAR *)v27;
      if ( v29 >= 8 )
        ReferencedDomainName = v27[0];
      v9 = (WCHAR *)Name;
      if ( v32 >= 8 )
        v9 = Name[0];
      if ( !LookupAccountSidW(0LL, hMem, v9, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
        goto LABEL_19;
      if ( cchName > (unsigned __int64)v31 )
      {
        std::wstring::append(Name, cchName - (_QWORD)v31, 0);
      }
      else
      {
        v10 = Name;
        if ( v32 >= 8 )
          v10 = (LPWSTR *)Name[0];
        v31 = (struct _DOMAIN_CONTROLLER_INFOW *)cchName;
        *((_WORD *)v10 + cchName) = 0;
      }
      if ( cchReferencedDomainName > (unsigned __int64)v28 )
      {
        std::wstring::append(v27, cchReferencedDomainName - (_QWORD)v28, 0);
      }
      else
      {
        v11 = v27;
        if ( v29 >= 8 )
          v11 = (LPWSTR *)v27[0];
        v28 = (struct _DOMAIN_CONTROLLER_INFOW *)cchReferencedDomainName;
        *((_WORD *)v11 + cchReferencedDomainName) = 0;
      }
      v24[0] = 0;
      v12 = 0;
      if ( (int)LsaLookupUserAccountType(hMem, v24) >= 0 && ((v24[0] - 2) & 0xFFFFFFFC) == 0 && v24[0] != 4 )
      {
        v13 = (const WCHAR *)v27;
        if ( v29 >= 8 )
          v13 = v27[0];
        if ( DsGetDcNameW(0LL, v13, 0LL, 0LL, 0x40000000u, DomainControllerInfo) )
        {
LABEL_19:
          std::wstring::wstring((__int64)a2);
LABEL_20:
          std::wstring::_Tidy_deallocate((__int64)v27);
          std::wstring::_Tidy_deallocate((__int64)Name);
          goto LABEL_47;
        }
        v12 = 1;
        DomainName = DomainControllerInfo[0]->DomainName;
        v15 = -1LL;
        do
          ++v15;
        while ( DomainName[v15] );
        std::wstring::assign((char *)v27, DomainName, v15);
      }
      v16 = (struct _DOMAIN_CONTROLLER_INFOW *)Name;
      if ( v32 >= 8 )
        v16 = (struct _DOMAIN_CONTROLLER_INFOW *)Name[0];
      DomainControllerInfo[0] = v16;
      DomainControllerInfo[1] = v31;
      v33[0] = *(_OWORD *)DomainControllerInfo;
      v17 = (struct _DOMAIN_CONTROLLER_INFOW *)v27;
      if ( v29 >= 8 )
        v17 = (struct _DOMAIN_CONTROLLER_INFOW *)v27[0];
      DomainControllerInfo[0] = v17;
      DomainControllerInfo[1] = v28;
      Microsoft::Diagnostics::AsimovSharedPartAState::HashWindowsAccount(
        a1,
        (void **)&a2->DomainControllerName,
        (__int128 *)DomainControllerInfo,
        (const void **)v33,
        v12);
      goto LABEL_20;
    }
    LastError = GetLastError();
    wil::details::in1diag3::Log_Win32(
      retaddr,
      362LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)LastError);
  }
  std::wstring::wstring((__int64)a2);
LABEL_47:
  if ( hMem )
    LocalFree(hMem);
  return a2;
}
