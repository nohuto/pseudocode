/*
 * XREFs of ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180245E40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x18000CD2C (WINRT_WindowsCreateStringReference.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180035280 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180035B28 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180083F5C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ??$?0Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x18017A130 (--$-0Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBU.c)
 *     ?Lookup@?$consume_IMapView@U?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA?AUhstring@3@AEBU4param@3@@Z @ 0x180244F64 (-Lookup@-$consume_IMapView@U-$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt.c)
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@XZ @ 0x180244FEC (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180245FD8 (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 */

// Hidden C++ exception states: #wind=5
HSTRING __fastcall Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        HSTRING a2,
        void (__fastcall ****a3)(_QWORD, void *, __int64 *))
{
  __int64 v5; // [rsp+28h] [rbp-39h] BYREF
  HSTRING v6; // [rsp+30h] [rbp-31h] BYREF
  HSTRING v7; // [rsp+38h] [rbp-29h] BYREF
  HSTRING v8; // [rsp+40h] [rbp-21h] BYREF
  HSTRING v9; // [rsp+48h] [rbp-19h] BYREF
  PCWSTR v10[3]; // [rsp+50h] [rbp-11h] BYREF
  HSTRING string; // [rsp+68h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING v13; // [rsp+88h] [rbp+27h] BYREF
  HSTRING_HEADER v14; // [rsp+90h] [rbp+2Fh] BYREF

  v10[2] = (PCWSTR)-2LL;
  v6 = a2;
  winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Properties(
    a3,
    &v5);
  WINRT_WindowsCreateStringReference(L"OID", 3u, &hstringHeader, &string);
  winrt::impl::consume_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v5,
    &v6,
    &string);
  WINRT_WindowsCreateStringReference(L"TenantId", 8u, &v14, &v13);
  winrt::impl::consume_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v5,
    &v9,
    &v13);
  v10[0] = (PCWSTR)L"/";
  v10[1] = (PCWSTR)1;
  winrt::hstring::operator std::wstring_view(&v6, (PCWSTR *)&string);
  winrt::impl::concat_hstring(&v8, &string, v10);
  winrt::hstring::operator std::wstring_view(&v9, (PCWSTR *)&string);
  winrt::hstring::operator std::wstring_view(&v8, v10);
  winrt::impl::concat_hstring(&v7, v10, &string);
  std::wstring::wstring((__int64)a2, (__int64)&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  if ( v5 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v5);
  return a2;
}
