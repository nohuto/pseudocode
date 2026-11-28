/*
 * XREFs of ?IsRpcCallerUif@ApiServer@Diagnostics@Microsoft@@IEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801D8B00
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D7C24 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045BF0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800460D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ApiServer::IsRpcCallerUif(__int64 a1, HANDLE *a2)
{
  const char *v2; // r9
  const GUID *v3; // r8
  const GUID *v4; // r9
  char *v6; // rax
  char *v7; // rcx
  const WCHAR *v8; // rbx
  unsigned __int64 v9; // rdi
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  char v13; // bl
  const WCHAR *p_pwsz; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  LPWSTR StringSid; // [rsp+38h] [rbp-79h] BYREF
  DWORD ReturnLength; // [rsp+40h] [rbp-71h] BYREF
  __int64 v19; // [rsp+48h] [rbp-69h]
  PSID TokenInformation[10]; // [rsp+58h] [rbp-59h] BYREF
  __int128 pwsz; // [rsp+A8h] [rbp-9h] BYREF
  __m128i si128; // [rsp+B8h] [rbp+7h]
  char pData[32]; // [rsp+C8h] [rbp+17h] BYREF
  _BYTE v24[16]; // [rsp+E8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v19 = -2LL;
  if ( !GetTokenInformation(*a2, TokenAppContainerSid, TokenInformation, 0x50u, &ReturnLength) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x11D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      v2);
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E92A0, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
  StringSid = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(pwsz) = 0;
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
    (void **)&StringSid,
    0LL);
  if ( !ConvertSidToStringSidW(TokenInformation[0], &StringSid) || !StringSid )
  {
    v9 = si128.m128i_u64[1];
    v8 = (const WCHAR *)pwsz;
LABEL_18:
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      p_pwsz = (const WCHAR *)&pwsz;
      if ( v9 >= 8 )
        p_pwsz = v8;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, p_pwsz);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E922E, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v13 = 0;
    goto LABEL_24;
  }
  v6 = std::wstring::wstring(pData, StringSid);
  std::wstring::operator=(&pwsz, (__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)pData);
  v7 = (char *)&pwsz;
  v8 = (const WCHAR *)pwsz;
  v9 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] >= 8uLL )
    v7 = (char *)pwsz;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
          v7,
          si128.m128i_i64[0],
          (char *)Microsoft::Diagnostics::ApiServer::k_uifSid,
          82LL) )
    goto LABEL_18;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v10 = (const WCHAR *)&pwsz;
    if ( v9 >= 8 )
      v10 = v8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v10);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E9204, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v13 = 1;
LABEL_24:
  std::wstring::_Tidy_deallocate((__int64)&pwsz);
  if ( StringSid )
    LocalFree(StringSid);
  return v13;
}
