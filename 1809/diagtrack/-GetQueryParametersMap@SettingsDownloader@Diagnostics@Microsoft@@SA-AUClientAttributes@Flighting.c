/*
 * XREFs of ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800EDE98
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK0@Z @ 0x1800ED1D4 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x18000CE3C (WINRT_WindowsCreateStringReference.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D4834 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ??$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@Z @ 0x1800EBC08 (--$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@-$factory_cache_entry@UClientAttributes@.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800ED0D0 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Insert@?$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA_NAEBUhstring@param@3@0@Z @ 0x1800EE2BC (-Insert@-$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned int a3)
{
  __int64 v4; // rcx
  HSTRING p_string; // [rsp+40h] [rbp-31h] BYREF
  HSTRING_HEADER v7; // [rsp+48h] [rbp-29h] BYREF
  HSTRING string; // [rsp+60h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-9h] BYREF
  WCHAR sourceString[16]; // [rsp+80h] [rbp+Fh] BYREF
  HSTRING v11[4]; // [rsp+A0h] [rbp+2Fh] BYREF

  Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(sourceString, a2, a3);
  winrt::param::hstring::hstring(v11, sourceString);
  WINRT_WindowsCreateStringReference(L"utc", 3u, &hstringHeader, &string);
  p_string = (HSTRING)&string;
  v7.Reserved.Reserved1 = v11;
  winrt::impl::factory_cache_entry<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::call<_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_ &>(
    v4,
    a1,
    (_QWORD **)&p_string);
  if ( RtlGetCurrentServiceSessionId() )
  {
    WINRT_WindowsCreateStringReference(L"1", 1u, &hstringHeader, &string);
    WINRT_WindowsCreateStringReference(L"isContainer", 0xBu, &v7, &p_string);
    winrt::impl::consume_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
      a1,
      &p_string,
      &string);
  }
  std::wstring::_Tidy_deallocate((__int64)sourceString);
  return a1;
}
