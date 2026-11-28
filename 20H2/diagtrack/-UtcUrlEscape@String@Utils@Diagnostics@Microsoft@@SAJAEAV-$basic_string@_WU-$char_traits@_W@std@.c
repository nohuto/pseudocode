/*
 * XREFs of ?UtcUrlEscape@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D47F4
 * Callers:
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D30A0 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000545C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180005DC4 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::UtcUrlEscape(const WCHAR *pszUrl)
{
  const WCHAR *v2; // rdi
  WCHAR *v3; // rdx
  HRESULT v4; // esi
  __int64 v5; // r8
  __int64 v6; // r9
  WCHAR *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  DWORD pcchEscaped; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  PWSTR pszEscaped[3]; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = pszUrl;
  if ( *((_QWORD *)pszUrl + 3) >= 8uLL )
    v2 = *(const WCHAR **)pszUrl;
  try
  {
    pcchEscaped = *((_QWORD *)pszUrl + 2) + 1;
    std::wstring::wstring(pszEscaped, pcchEscaped, 0);
    v3 = (WCHAR *)pszEscaped;
    if ( v19 >= 8 )
      v3 = pszEscaped[0];
    v4 = UrlEscapeW(v2, v3, &pcchEscaped, 0x43000u);
    if ( v4 == -2147467261 )
    {
      std::wstring::resize((char *)pszEscaped, pcchEscaped, v5, v6);
      v7 = (WCHAR *)pszEscaped;
      if ( v19 >= 8 )
        v7 = pszEscaped[0];
      v4 = UrlEscapeW(v2, v7, &pcchEscaped, 0x43000u);
    }
    if ( v4 >= 0 )
    {
      std::wstring::resize((char *)pszEscaped, pcchEscaped, v5, v6);
      if ( *((PWSTR *)pszUrl + 2) != pszEscaped[2]
        && *(_DWORD *)&CallbackContext > 5u
        && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
      {
        v17 = v13;
        v16 = (__int64)v2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          v12,
          byte_180329529,
          v13,
          v14,
          (const wchar_t **)&v16,
          (const wchar_t **)&v17);
      }
      std::wstring::operator=((__int64)pszUrl, (__int64)pszEscaped);
      std::wstring::_Tidy_deallocate((char **)pszEscaped);
      result = 0LL;
    }
    else
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
      {
        LODWORD(v16) = v4;
        v17 = (__int64)v2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          (unsigned __int8 *)dword_1803294E7,
          v8,
          v9,
          (const wchar_t **)&v17,
          (__int64)&v16);
      }
      std::wstring::_Tidy_deallocate((char **)pszEscaped);
      result = (unsigned int)v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x742,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v10);
  }
  return result;
}
