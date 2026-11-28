/*
 * XREFs of ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x18022A090
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x18000CE3C (WINRT_WindowsCreateStringReference.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?Lookup@?$consume_IMapView@U?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA?AUhstring@3@AEBU4param@3@@Z @ 0x1802291AC (-Lookup@-$consume_IMapView@U-$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt.c)
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@XZ @ 0x180229234 (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022A26C (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        __int64 a2,
        void (__fastcall ****a3)(_QWORD, void *, __int64 *))
{
  __m128i v4; // xmm1
  __int64 v6; // [rsp+28h] [rbp-49h] BYREF
  HSTRING v7; // [rsp+30h] [rbp-41h] BYREF
  HSTRING v8; // [rsp+38h] [rbp-39h] BYREF
  HSTRING v9; // [rsp+40h] [rbp-31h] BYREF
  HSTRING v10; // [rsp+48h] [rbp-29h] BYREF
  PCWSTR v11[2]; // [rsp+50h] [rbp-21h] BYREF
  PCWSTR v12[4]; // [rsp+60h] [rbp-11h] BYREF
  HSTRING string; // [rsp+80h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+17h] BYREF
  HSTRING v15; // [rsp+A0h] [rbp+2Fh] BYREF
  HSTRING_HEADER v16; // [rsp+A8h] [rbp+37h] BYREF

  v12[2] = (PCWSTR)-2LL;
  v12[3] = (PCWSTR)a2;
  winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Properties(
    a3,
    &v6);
  WINRT_WindowsCreateStringReference(L"OID", 3u, &hstringHeader, &string);
  winrt::impl::consume_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v6,
    &v10,
    &string);
  WINRT_WindowsCreateStringReference(L"TenantId", 8u, &v16, &v15);
  winrt::impl::consume_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v6,
    &v9,
    &v15);
  v11[0] = (PCWSTR)L"/";
  v11[1] = (PCWSTR)1;
  winrt::hstring::operator std::wstring_view(&v10, v12);
  winrt::impl::concat_hstring(&v8, v12, v11);
  winrt::hstring::operator std::wstring_view(&v9, v12);
  winrt::hstring::operator std::wstring_view(&v8, v11);
  winrt::impl::concat_hstring(&v7, v11, v12);
  v4 = *(__m128i *)winrt::hstring::operator std::wstring_view(&v7, (PCWSTR *)&string);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((char *)a2, (const void *)v4.m128i_i64[0], _mm_srli_si128(v4, 8).m128i_u64[0]);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
  if ( v6 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v6);
  return a2;
}
