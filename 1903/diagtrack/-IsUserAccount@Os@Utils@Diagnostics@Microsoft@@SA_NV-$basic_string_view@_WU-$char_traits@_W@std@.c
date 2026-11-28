/*
 * XREFs of ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_TlgProvider_t@@@Z @ 0x1801124E8
 * Callers:
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180111D1C (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800374E8 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801137B8 (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::Utils::Os::IsUserAccount(__int64 a1)
{
  __int64 v2; // rdi
  bool v3; // bl
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // ecx
  const void *v10; // rax
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // edx
  const void *v14; // rax
  unsigned __int64 v15; // r12
  const void *v16; // r13
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  const GUID *v19; // r9
  char v20; // bl
  const struct _TlgProvider_t *v21; // rcx
  const GUID *v22; // r8
  const GUID *v23; // r9
  int cData; // [rsp+28h] [rbp-79h]
  int v26; // [rsp+38h] [rbp-69h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-61h] BYREF
  int v28; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v29[4]; // [rsp+58h] [rbp-49h] BYREF
  _OWORD pData[2]; // [rsp+78h] [rbp-29h] BYREF
  int *v31; // [rsp+98h] [rbp-9h]
  int v32; // [rsp+A0h] [rbp-1h]
  int v33; // [rsp+A4h] [rbp+3h]
  const void *v34; // [rsp+A8h] [rbp+7h]
  int v35; // [rsp+B0h] [rbp+Fh] BYREF
  int v36; // [rsp+B4h] [rbp+13h]
  int *v37; // [rsp+B8h] [rbp+17h]
  int v38; // [rsp+C0h] [rbp+1Fh]
  int v39; // [rsp+C4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v29[2] = -2LL;
  v2 = std::wstring::wstring((__int64)pData, (const void **)a1);
  hMem = 0LL;
  if ( *(_QWORD *)(v2 + 24) >= 8uLL )
    v2 = *(_QWORD *)v2;
  v3 = !ConvertStringSidToSidW((LPCWSTR)v2, &hMem);
  std::wstring::_Tidy_deallocate((__int64)pData);
  if ( !v3 )
  {
    v26 = 0;
    v4 = LsaLookupUserAccountType(hMem, &v26);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Log_NtStatus(retaddr, v5, v6, (const char *)(unsigned int)v4, cData);
    }
    else
    {
      if ( v26 )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
        {
          v13 = *(_DWORD *)(a1 + 8);
          v14 = *(const void **)a1;
          v31 = &v35;
          v32 = 2;
          v33 = 0;
          v34 = v14;
          v35 = 2 * v13;
          v36 = 0;
          v28 = (int)v12;
          v37 = &v28;
          v38 = 4;
          v39 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D9EDE, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        goto LABEL_19;
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        v9 = *(_DWORD *)(a1 + 8);
        v10 = *(const void **)a1;
        v31 = &v35;
        v32 = 2;
        v33 &= (unsigned int)v8;
        v34 = v10;
        v35 = 2 * v9;
        v36 &= (unsigned int)v8;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D9E57, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    v29[0] = L"S-1-5-21-2702878673-795188819-444038987-503";
    v29[1] = 43LL;
    v15 = *(_QWORD *)(a1 + 8);
    v16 = *(const void **)a1;
    if ( !std::_Traits_find<std::char_traits<wchar_t>>(*(_QWORD *)a1, v15, 0LL, (__int64)L"S-1-5-21-", 9uLL)
      && (pData[0] = *(_OWORD *)a1, Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData, (__int64)v29))
      || !std::_Traits_find<std::char_traits<wchar_t>>((__int64)v16, v15, 0LL, (__int64)L"S-1-12-1-", 9uLL) )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        v31 = &v35;
        v32 = 2;
        v33 = 0;
        v34 = v16;
        v35 = 2 * v15;
        v36 = 0;
        TlgWrite(v17, &unk_1802D9F2B, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
LABEL_19:
      v20 = 1;
      goto LABEL_24;
    }
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v31 = &v35;
      v32 = 2;
      v33 = 0;
      v34 = v16;
      v35 = 2 * v15;
      v36 = 0;
      TlgWrite(v21, &unk_1802D9E99, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v20 = 0;
LABEL_24:
  if ( hMem )
    LocalFree(hMem);
  return v20;
}
