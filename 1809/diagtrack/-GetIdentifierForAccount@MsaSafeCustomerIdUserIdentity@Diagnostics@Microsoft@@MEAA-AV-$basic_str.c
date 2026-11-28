/*
 * XREFs of ?GetIdentifierForAccount@MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1802290A0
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
 */

// Hidden C++ exception states: #wind=3
HSTRING __fastcall Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        HSTRING a2,
        __int64 a3)
{
  __m128i v4; // xmm1
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v7[3]; // [rsp+28h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF

  v7[1] = (HSTRING)-2LL;
  v7[2] = a2;
  winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Properties(
    a3,
    &v6);
  WINRT_WindowsCreateStringReference(L"SafeCustomerId", 0xEu, &hstringHeader, &string);
  winrt::impl::consume_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v6,
    v7,
    &string);
  v4 = *(__m128i *)winrt::hstring::operator std::wstring_view(v7, (PCWSTR *)&string);
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((char *)a2, (const void *)v4.m128i_i64[0], _mm_srli_si128(v4, 8).m128i_u64[0]);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v7);
  if ( v6 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v6);
  return a2;
}
