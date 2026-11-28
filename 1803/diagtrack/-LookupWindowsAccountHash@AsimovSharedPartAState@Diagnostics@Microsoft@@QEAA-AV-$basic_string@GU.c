/*
 * XREFs of ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@AEAV45@1@Z @ 0x18004F450
 * Callers:
 *     ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18004E984 (-GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_str.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180037BF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180039E38 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0_N@Z @ 0x18004EF88 (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::LookupWindowsAccountHash(
        __int64 a1,
        char **a2,
        const WCHAR *a3,
        __int64 a4,
        WCHAR *a5)
{
  __int64 v8; // rdx
  WCHAR *v9; // rdi
  WCHAR *v10; // rax
  __int64 v11; // rdx
  WCHAR *v12; // rax
  WCHAR *ReferencedDomainName; // rax
  WCHAR *v14; // r8
  __int64 v15; // rdx
  WCHAR *v16; // rax
  __int64 v17; // rdx
  WCHAR *v18; // rax
  char v19; // r14
  const WCHAR *v20; // rdx
  LPWSTR DomainName; // rdx
  unsigned __int64 v22; // r8
  DWORD LastError; // eax
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-30h] BYREF
  _SID_NAME_USE peUse; // [rsp+44h] [rbp-2Ch] BYREF
  int v27; // [rsp+48h] [rbp-28h] BYREF
  PSID Sid; // [rsp+50h] [rbp-20h] BYREF
  PDOMAIN_CONTROLLER_INFOW DomainControllerInfo[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  DWORD cchName; // [rsp+B0h] [rbp+40h] BYREF

  DomainControllerInfo[1] = (PDOMAIN_CONTROLLER_INFOW)-2LL;
  Sid = 0LL;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  if ( ConvertStringSidToSidW(a3, &Sid) )
  {
    cchName = 0;
    cchReferencedDomainName = 0;
    peUse = SidTypeUnknown;
    if ( LookupAccountSidW(0LL, Sid, 0LL, &cchName, 0LL, &cchReferencedDomainName, &peUse) || GetLastError() != 122 )
    {
      LastError = GetLastError();
      wil::details::in1diag3::Log_Win32(
        retaddr,
        337LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)LastError);
    }
    else
    {
      v8 = cchName;
      v9 = a5;
      if ( (unsigned __int64)cchName > *((_QWORD *)a5 + 2) )
      {
        std::wstring::append((__int64)a5, cchName - *((_QWORD *)a5 + 2), 0LL);
      }
      else
      {
        *((_QWORD *)a5 + 2) = cchName;
        v10 = v9;
        if ( *((_QWORD *)v9 + 3) >= 8uLL )
          v10 = *(WCHAR **)v9;
        v10[v8] = 0;
      }
      v11 = cchReferencedDomainName;
      if ( (unsigned __int64)cchReferencedDomainName > *(_QWORD *)(a4 + 16) )
      {
        std::wstring::append(a4, cchReferencedDomainName - *(_QWORD *)(a4 + 16), 0LL);
      }
      else
      {
        *(_QWORD *)(a4 + 16) = cchReferencedDomainName;
        v12 = (WCHAR *)a4;
        if ( *(_QWORD *)(a4 + 24) >= 8uLL )
          v12 = *(WCHAR **)a4;
        v12[v11] = 0;
      }
      ReferencedDomainName = (WCHAR *)a4;
      if ( *(_QWORD *)(a4 + 24) >= 8uLL )
        ReferencedDomainName = *(WCHAR **)a4;
      v14 = v9;
      if ( *((_QWORD *)v9 + 3) >= 8uLL )
        v14 = *(WCHAR **)v9;
      if ( LookupAccountSidW(0LL, Sid, v14, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
      {
        v15 = cchName;
        if ( (unsigned __int64)cchName > *((_QWORD *)v9 + 2) )
        {
          std::wstring::append((__int64)v9, cchName - *((_QWORD *)v9 + 2), 0LL);
        }
        else
        {
          *((_QWORD *)v9 + 2) = cchName;
          v16 = v9;
          if ( *((_QWORD *)v9 + 3) >= 8uLL )
            v16 = *(WCHAR **)v9;
          v16[v15] = 0;
        }
        v17 = cchReferencedDomainName;
        if ( (unsigned __int64)cchReferencedDomainName > *(_QWORD *)(a4 + 16) )
        {
          std::wstring::append(a4, cchReferencedDomainName - *(_QWORD *)(a4 + 16), 0LL);
        }
        else
        {
          *(_QWORD *)(a4 + 16) = cchReferencedDomainName;
          v18 = (WCHAR *)a4;
          if ( *(_QWORD *)(a4 + 24) >= 8uLL )
            v18 = *(WCHAR **)a4;
          v18[v17] = 0;
        }
        v27 = 0;
        v19 = 0;
        if ( (int)LsaLookupUserAccountType(Sid, &v27) < 0 || ((v27 - 2) & 0xFFFFFFFC) != 0 || v27 == 4 )
          goto LABEL_40;
        v20 = (const WCHAR *)a4;
        if ( *(_QWORD *)(a4 + 24) >= 8uLL )
          v20 = *(const WCHAR **)a4;
        if ( !DsGetDcNameW(0LL, v20, 0LL, 0LL, 0x40000000u, DomainControllerInfo) )
        {
          v19 = 1;
          DomainName = DomainControllerInfo[0]->DomainName;
          v22 = -1LL;
          do
            ++v22;
          while ( DomainName[v22] );
          std::wstring::assign((char *)a4, DomainName, v22);
LABEL_40:
          Microsoft::Diagnostics::AsimovSharedPartAState::HashWindowsAccount(a1, a2, (_QWORD *)a4, v9, v19);
          goto LABEL_43;
        }
      }
    }
  }
  std::wstring::wstring((__int64)a2, (__int64)qword_1802D5C70);
LABEL_43:
  if ( Sid )
    LocalFree(Sid);
  return a2;
}
