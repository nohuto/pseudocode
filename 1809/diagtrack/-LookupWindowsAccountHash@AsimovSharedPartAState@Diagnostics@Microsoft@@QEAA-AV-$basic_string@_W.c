/*
 * XREFs of ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180062368
 * Callers:
 *     ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180061704 (-GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_str.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180043374 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0_N@Z @ 0x180061D98 (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=4
void **__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::LookupWindowsAccountHash(
        __int64 a1,
        void **a2,
        __m128i *a3)
{
  __m128i v5; // xmm1
  const WCHAR *v6; // rcx
  bool v7; // bl
  LPWSTR *v8; // rax
  WCHAR *ReferencedDomainName; // rax
  WCHAR *v10; // r8
  LPWSTR *v11; // rax
  LPWSTR *v12; // rax
  char v13; // bl
  const WCHAR *v14; // rdx
  LPWSTR DomainName; // rdx
  unsigned __int64 v16; // r8
  struct _DOMAIN_CONTROLLER_INFOW *v17; // rax
  struct _DOMAIN_CONTROLLER_INFOW *v18; // rax
  DWORD LastError; // eax
  HLOCAL hMem; // [rsp+48h] [rbp-79h] BYREF
  DWORD cchName; // [rsp+50h] [rbp-71h] BYREF
  DWORD cchReferencedDomainName; // [rsp+54h] [rbp-6Dh] BYREF
  _SID_NAME_USE peUse; // [rsp+58h] [rbp-69h] BYREF
  _DWORD v25[3]; // [rsp+5Ch] [rbp-65h] BYREF
  PDOMAIN_CONTROLLER_INFOW DomainControllerInfo[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v27; // [rsp+78h] [rbp-49h]
  LPWSTR v28[2]; // [rsp+80h] [rbp-41h] BYREF
  struct _DOMAIN_CONTROLLER_INFOW *v29; // [rsp+90h] [rbp-31h]
  unsigned __int64 v30; // [rsp+98h] [rbp-29h]
  LPWSTR Name[2]; // [rsp+A0h] [rbp-21h] BYREF
  struct _DOMAIN_CONTROLLER_INFOW *v32; // [rsp+B0h] [rbp-11h]
  unsigned __int64 v33; // [rsp+B8h] [rbp-9h]
  LPCWSTR StringSid[2]; // [rsp+C8h] [rbp+7h] BYREF
  __m128i si128; // [rsp+D8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v27 = -2LL;
  hMem = 0LL;
  v5 = *a3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(StringSid[0]) = 0;
  std::wstring::assign((char *)StringSid, (const void *)v5.m128i_i64[0], _mm_srli_si128(v5, 8).m128i_u64[0]);
  hMem = 0LL;
  v6 = (const WCHAR *)StringSid;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = StringSid[0];
  v7 = !ConvertStringSidToSidW(v6, &hMem);
  std::wstring::_Tidy_deallocate((__int64)StringSid);
  if ( !v7 )
  {
    cchName = 0;
    cchReferencedDomainName = 0;
    peUse = SidTypeUnknown;
    if ( !LookupAccountSidW(0LL, hMem, 0LL, &cchName, 0LL, &cchReferencedDomainName, &peUse) && GetLastError() == 122 )
    {
      v32 = 0LL;
      v33 = 7LL;
      LOWORD(Name[0]) = 0;
      v29 = 0LL;
      v30 = 7LL;
      LOWORD(v28[0]) = 0;
      if ( cchName )
      {
        std::wstring::append(Name, cchName, 0LL);
      }
      else
      {
        v32 = 0LL;
        LOWORD(Name[0]) = 0;
      }
      if ( cchReferencedDomainName > (unsigned __int64)v29 )
      {
        std::wstring::append(v28, cchReferencedDomainName - (_QWORD)v29, 0LL);
      }
      else
      {
        v29 = (struct _DOMAIN_CONTROLLER_INFOW *)cchReferencedDomainName;
        v8 = v28;
        if ( v30 >= 8 )
          v8 = (LPWSTR *)v28[0];
        *((_WORD *)v8 + cchReferencedDomainName) = 0;
      }
      ReferencedDomainName = (WCHAR *)v28;
      if ( v30 >= 8 )
        ReferencedDomainName = v28[0];
      v10 = (WCHAR *)Name;
      if ( v33 >= 8 )
        v10 = Name[0];
      if ( !LookupAccountSidW(0LL, hMem, v10, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
        goto LABEL_19;
      if ( cchName > (unsigned __int64)v32 )
      {
        std::wstring::append(Name, cchName - (_QWORD)v32, 0LL);
      }
      else
      {
        v32 = (struct _DOMAIN_CONTROLLER_INFOW *)cchName;
        v11 = Name;
        if ( v33 >= 8 )
          v11 = (LPWSTR *)Name[0];
        *((_WORD *)v11 + cchName) = 0;
      }
      if ( cchReferencedDomainName > (unsigned __int64)v29 )
      {
        std::wstring::append(v28, cchReferencedDomainName - (_QWORD)v29, 0LL);
      }
      else
      {
        v29 = (struct _DOMAIN_CONTROLLER_INFOW *)cchReferencedDomainName;
        v12 = v28;
        if ( v30 >= 8 )
          v12 = (LPWSTR *)v28[0];
        *((_WORD *)v12 + cchReferencedDomainName) = 0;
      }
      v25[0] = 0;
      v13 = 0;
      if ( (int)LsaLookupUserAccountType(hMem, v25) >= 0 && ((v25[0] - 2) & 0xFFFFFFFC) == 0 && v25[0] != 4 )
      {
        v14 = (const WCHAR *)v28;
        if ( v30 >= 8 )
          v14 = v28[0];
        if ( DsGetDcNameW(0LL, v14, 0LL, 0LL, 0x40000000u, DomainControllerInfo) )
        {
LABEL_19:
          std::wstring::wstring((__int64)a2);
LABEL_20:
          std::wstring::_Tidy_deallocate((__int64)v28);
          std::wstring::_Tidy_deallocate((__int64)Name);
          goto LABEL_47;
        }
        v13 = 1;
        DomainName = DomainControllerInfo[0]->DomainName;
        v16 = -1LL;
        do
          ++v16;
        while ( DomainName[v16] );
        std::wstring::assign((char *)v28, DomainName, v16);
      }
      v17 = (struct _DOMAIN_CONTROLLER_INFOW *)Name;
      if ( v33 >= 8 )
        v17 = (struct _DOMAIN_CONTROLLER_INFOW *)Name[0];
      DomainControllerInfo[0] = v17;
      DomainControllerInfo[1] = v32;
      *(_OWORD *)StringSid = *(_OWORD *)DomainControllerInfo;
      v18 = (struct _DOMAIN_CONTROLLER_INFOW *)v28;
      if ( v30 >= 8 )
        v18 = (struct _DOMAIN_CONTROLLER_INFOW *)v28[0];
      DomainControllerInfo[0] = v18;
      DomainControllerInfo[1] = v29;
      Microsoft::Diagnostics::AsimovSharedPartAState::HashWindowsAccount(
        a1,
        a2,
        (__int128 *)DomainControllerInfo,
        (__m128i *)StringSid,
        v13);
      goto LABEL_20;
    }
    LastError = GetLastError();
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x167,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)LastError);
  }
  std::wstring::wstring((__int64)a2);
LABEL_47:
  if ( hMem )
    LocalFree(hMem);
  return a2;
}
