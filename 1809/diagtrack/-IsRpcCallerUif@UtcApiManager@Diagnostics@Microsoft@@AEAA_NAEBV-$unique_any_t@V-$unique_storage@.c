/*
 * XREFs of ?IsRpcCallerUif@UtcApiManager@Diagnostics@Microsoft@@AEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800E46E8
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800DE19C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180095768 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::UtcApiManager::IsRpcCallerUif(__int64 a1, HANDLE *a2)
{
  const char *v2; // r9
  const GUID *v3; // r8
  const GUID *v4; // r9
  char *v6; // rax
  __int128 *v7; // rcx
  unsigned __int64 v8; // rbx
  const WCHAR *v9; // r11
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  char v13; // bl
  const WCHAR *v14; // r11
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  LPWSTR StringSid; // [rsp+38h] [rbp-79h] BYREF
  DWORD ReturnLength; // [rsp+40h] [rbp-71h] BYREF
  __int64 v20; // [rsp+48h] [rbp-69h]
  PSID TokenInformation[10]; // [rsp+58h] [rbp-59h] BYREF
  __int128 v22; // [rsp+A8h] [rbp-9h] BYREF
  __m128i si128; // [rsp+B8h] [rbp+7h]
  char pData[32]; // [rsp+C8h] [rbp+17h] BYREF
  _BYTE v25[16]; // [rsp+E8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v20 = -2LL;
  if ( !GetTokenInformation(*a2, TokenAppContainerSid, TokenInformation, 0x50u, &ReturnLength) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x106C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      v2);
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B006B, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
  StringSid = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22) = 0;
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
    (void **)&StringSid,
    0LL);
  if ( !ConvertSidToStringSidW(TokenInformation[0], &StringSid) || !StringSid )
  {
    v8 = si128.m128i_u64[1];
LABEL_18:
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      v15 = (const WCHAR *)&v22;
      if ( v8 >= 8 )
        v15 = v14;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v15);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B003A, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v13 = 0;
    goto LABEL_24;
  }
  v6 = std::wstring::wstring(pData, StringSid);
  std::wstring::operator=(&v22, (__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)pData);
  v7 = &v22;
  v8 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] >= 8uLL )
    v7 = (__int128 *)v22;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
          (__int64)v7,
          si128.m128i_i64[0],
          Microsoft::Diagnostics::UtcApiManager::k_uifSid,
          82LL) )
    goto LABEL_18;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v10 = (const WCHAR *)&v22;
    if ( v8 >= 8 )
      v10 = v9;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v10);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B0098, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v13 = 1;
LABEL_24:
  std::wstring::_Tidy_deallocate((__int64)&v22);
  if ( StringSid )
    LocalFree(StringSid);
  return v13;
}
