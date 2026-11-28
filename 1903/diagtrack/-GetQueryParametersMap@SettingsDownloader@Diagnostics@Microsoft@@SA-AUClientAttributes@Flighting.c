/*
 * XREFs of ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800E31E4
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK0@Z @ 0x1800E2534 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x18000CD2C (WINRT_WindowsCreateStringReference.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180039328 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C0E50 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ??$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@Z @ 0x1800DF904 (--$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@-$factory_cache_entry@UClientAttributes@.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E2428 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Insert@?$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA_NAEBUhstring@param@3@0@Z @ 0x1800E3718 (-Insert@-$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDE2C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DFC1C (-GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned int a3)
{
  __int64 v4; // rcx
  WCHAR *v5; // rax
  Microsoft::Diagnostics::Tenant *v7; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD *v8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v9; // [rsp+48h] [rbp-C0h]
  __int128 v10; // [rsp+58h] [rbp-B0h]
  __int64 v11; // [rsp+68h] [rbp-A0h]
  _QWORD v12[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v13; // [rsp+88h] [rbp-80h] BYREF
  __int128 v14; // [rsp+98h] [rbp-70h] BYREF
  WCHAR v15[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v16; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v17; // [rsp+C0h] [rbp-48h]
  HSTRING string; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-38h] BYREF
  HSTRING v20; // [rsp+E8h] [rbp-20h] BYREF
  HSTRING_HEADER v21; // [rsp+F0h] [rbp-18h] BYREF
  HSTRING v22; // [rsp+108h] [rbp+0h] BYREF
  HSTRING_HEADER v23; // [rsp+110h] [rbp+8h] BYREF
  HSTRING v24; // [rsp+128h] [rbp+20h] BYREF
  HSTRING_HEADER v25; // [rsp+130h] [rbp+28h] BYREF
  WCHAR sourceString[16]; // [rsp+148h] [rbp+40h] BYREF
  HSTRING v27[4]; // [rsp+168h] [rbp+60h] BYREF
  HSTRING v28[4]; // [rsp+188h] [rbp+80h] BYREF

  v11 = -2LL;
  v12[0] = a1;
  Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(sourceString, a2, a3);
  winrt::param::hstring::hstring(v27, sourceString);
  WINRT_WindowsCreateStringReference(L"utc", 3u, &hstringHeader, &string);
  v8[0] = &string;
  v8[1] = v27;
  winrt::impl::factory_cache_entry<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::call<_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_ &>(
    v4,
    a1,
    v8);
  if ( RtlGetCurrentServiceSessionId() )
  {
    WINRT_WindowsCreateStringReference(L"1", 1u, &v21, &v20);
    WINRT_WindowsCreateStringReference(L"isContainer", 0xBu, &v23, &v22);
    winrt::impl::consume_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
      a1,
      &v22,
      &v20);
  }
  v7 = 0LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381300 + 1, 0LL, 0LL) )
  {
    *(_OWORD *)&v12[1] = *(_OWORD *)&off_18029B700;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180381300 + 1), &v12[1], &v7) >= 0
      && v7
      && Microsoft::Diagnostics::Tenant::IsEnabled(v7) )
    {
      Microsoft::Diagnostics::DevHealthMonTenant::GetDhmScope(v15);
      *(_QWORD *)&v9 = L"Default";
      *((_QWORD *)&v9 + 1) = 7LL;
      v13 = v9;
      v5 = v15;
      if ( v17 >= 8 )
        v5 = *(WCHAR **)v15;
      *(_QWORD *)&v10 = v5;
      *((_QWORD *)&v10 + 1) = v16;
      v14 = v10;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v14, (__int64)&v13) )
      {
        winrt::param::hstring::hstring(v28, v15);
        WINRT_WindowsCreateStringReference(L"DevHealthMonScope", 0x11u, &v25, &v24);
        winrt::impl::consume_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
          a1,
          &v24,
          v28);
      }
      std::wstring::_Tidy_deallocate((__int64)v15);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)sourceString);
  return a1;
}
