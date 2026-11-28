/*
 * XREFs of ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5DE4
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0QEBGAEAK0@Z @ 0x1800C5064 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18007F210 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B2264 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUClientAttributes@Flighting@Internal@Windows@3@AEBUhstring@param@3@0@Z @ 0x1800B2338 (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 *     ??$get_activation_factory@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@0@XZ @ 0x1800C3AC8 (--$get_activation_factory@UClientAttributes@Flighting@Internal@Windows@winrt@@UICom_ea_1800C3AC8.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800C4F4C (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?Insert@?$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA_NAEBUhstring@param@3@AEBU43@@Z @ 0x1800C6390 (-Insert@-$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned int a3)
{
  _QWORD *v4; // rax
  HRESULT v5; // eax
  HSTRING v6; // rbx
  HSTRING string; // [rsp+28h] [rbp-39h] BYREF
  int v9; // [rsp+30h] [rbp-31h]
  _QWORD v10[3]; // [rsp+38h] [rbp-29h] BYREF
  HSTRING v11[4]; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v12[4]; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING v13[4]; // [rsp+90h] [rbp+2Fh] BYREF

  v10[1] = -2LL;
  v10[2] = a1;
  v9 = 0;
  Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(v12, a2, a3);
  winrt::param::hstring::hstring(v13, v12);
  winrt::param::hstring::hstring(v11, L"utc");
  v4 = (_QWORD *)winrt::get_activation_factory<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>((__int64)&string);
  winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
    v4,
    a1,
    v11,
    v13);
  if ( string )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)&string);
  v9 = 1;
  if ( RtlGetCurrentServiceSessionId() )
  {
    string = 0LL;
    v5 = WindowsCreateString(L"1", 1u, &string);
    if ( v5 < 0 )
      winrt::throw_hresult((winrt *)(unsigned int)v5);
    v6 = string;
    v10[0] = string;
    winrt::param::hstring::hstring(v11, L"isContainer");
    winrt::impl::consume_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
      a1,
      v11,
      v10);
    if ( v6 )
      WindowsDeleteString(v6);
  }
  std::wstring::_Tidy_deallocate((__int64)v12);
  return a1;
}
