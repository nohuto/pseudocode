/*
 * XREFs of ?GetIdentifierForAccount@MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1801CA8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18007F210 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18007F448 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?Lookup@?$consume_IMapView@U?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA?AUhstring@3@AEBU4param@3@@Z @ 0x1801CA9D4 (-Lookup@-$consume_IMapView@U-$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt.c)
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@XZ @ 0x1801CAA54 (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __m128i v4; // xmm1
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7[3]; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v8[4]; // [rsp+40h] [rbp-30h] BYREF

  v7[1] = -2LL;
  v7[2] = a2;
  winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Properties(
    a3,
    v7);
  winrt::param::hstring::hstring(v8, L"SafeCustomerId");
  winrt::impl::consume_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    v7,
    &string,
    v8);
  v4 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(&string, (PCWSTR *)v8);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((char *)a2, (const void *)v4.m128i_i64[0], _mm_srli_si128(v4, 8).m128i_u64[0]);
  if ( string )
  {
    WindowsDeleteString(string);
    string = 0LL;
  }
  if ( v7[0] )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(v7);
  return a2;
}
