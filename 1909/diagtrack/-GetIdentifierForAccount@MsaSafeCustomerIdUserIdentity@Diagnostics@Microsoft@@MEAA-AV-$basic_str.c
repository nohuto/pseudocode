/*
 * XREFs of ?GetIdentifierForAccount@MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180249050
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x18000CF90 (WINRT_WindowsCreateStringReference.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003F6B0 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$?0Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x180179D30 (--$-0Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBU.c)
 *     ?Lookup@?$consume_IMapView@U?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA?AUhstring@3@AEBU4param@3@@Z @ 0x180249114 (-Lookup@-$consume_IMapView@U-$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt.c)
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@XZ @ 0x18024919C (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 */

// Hidden C++ exception states: #wind=2
HSTRING __fastcall Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        HSTRING a2,
        __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v6[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-28h] BYREF

  v6[1] = (HSTRING)-2LL;
  v6[0] = a2;
  winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Properties(
    a3,
    &v5);
  WINRT_WindowsCreateStringReference(L"SafeCustomerId", 0xEu, &hstringHeader, &string);
  winrt::impl::consume_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v5,
    v6,
    &string);
  std::wstring::wstring((__int64)a2, (__int64)v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v6);
  if ( v5 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v5);
  return a2;
}
