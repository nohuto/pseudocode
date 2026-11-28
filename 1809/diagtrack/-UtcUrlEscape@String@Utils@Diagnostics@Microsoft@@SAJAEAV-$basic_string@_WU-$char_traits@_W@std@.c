/*
 * XREFs of ?UtcUrlEscape@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800EF3A0
 * Callers:
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800ED524 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::UtcUrlEscape(WCHAR *pwsz)
{
  const WCHAR *v2; // r14
  WCHAR *v3; // rdx
  HRESULT v4; // esi
  PWSTR *v5; // rax
  WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  const char *v9; // r9
  __int64 result; // rax
  PWSTR *v11; // rax
  LPCWSTR v12; // r10
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  HRESULT v15; // [rsp+30h] [rbp-88h] BYREF
  DWORD pcchEscaped; // [rsp+34h] [rbp-84h] BYREF
  __int64 v17; // [rsp+38h] [rbp-80h]
  PWSTR pszEscaped[2]; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-68h]
  unsigned __int64 v20; // [rsp+58h] [rbp-60h]
  _BYTE pData[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp-38h] BYREF
  _QWORD v23[2]; // [rsp+90h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v17 = -2LL;
  v2 = pwsz;
  if ( *((_QWORD *)pwsz + 3) >= 8uLL )
    v2 = *(const WCHAR **)pwsz;
  try
  {
    pcchEscaped = *((_QWORD *)pwsz + 2) + 1;
    std::wstring::wstring((__int64)pszEscaped, pcchEscaped, 0LL);
    v3 = (WCHAR *)pszEscaped;
    if ( v20 >= 8 )
      v3 = pszEscaped[0];
    v4 = UrlEscapeW(v2, v3, &pcchEscaped, 0x43000u);
    v15 = v4;
    if ( v4 == -2147467261 )
    {
      if ( pcchEscaped > v19 )
      {
        std::wstring::append(pszEscaped, pcchEscaped - v19, 0LL);
      }
      else
      {
        v19 = pcchEscaped;
        v5 = pszEscaped;
        if ( v20 >= 8 )
          v5 = (PWSTR *)pszEscaped[0];
        *((_WORD *)v5 + pcchEscaped) = 0;
      }
      v6 = (WCHAR *)pszEscaped;
      if ( v20 >= 8 )
        v6 = pszEscaped[0];
      v4 = UrlEscapeW(v2, v6, &pcchEscaped, 0x43000u);
      v15 = v4;
    }
    if ( v4 >= 0 )
    {
      if ( pcchEscaped > v19 )
      {
        std::wstring::append(pszEscaped, pcchEscaped - v19, 0LL);
      }
      else
      {
        v19 = pcchEscaped;
        v11 = pszEscaped;
        if ( v20 >= 8 )
          v11 = (PWSTR *)pszEscaped[0];
        *((_WORD *)v11 + pcchEscaped) = 0;
      }
      if ( *((_QWORD *)pwsz + 2) != v19 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v12);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B1058, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::operator=(pwsz, (__int64)pszEscaped);
      std::wstring::_Tidy_deallocate((__int64)pszEscaped);
      result = 0LL;
    }
    else
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v2);
        v23[0] = &v15;
        v23[1] = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B1016, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        v4 = v15;
      }
      std::wstring::_Tidy_deallocate((__int64)pszEscaped);
      result = (unsigned int)v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6C7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v9);
  }
  return result;
}
