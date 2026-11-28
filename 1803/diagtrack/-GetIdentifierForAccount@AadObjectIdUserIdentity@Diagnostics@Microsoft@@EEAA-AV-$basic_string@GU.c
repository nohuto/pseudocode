/*
 * XREFs of ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1801CBD40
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
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBU3param@2@0@Z @ 0x1801CBF18 (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBU3param@2@0@Z.c)
 */

// Hidden C++ exception states: #wind=6
HSTRING __fastcall Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        HSTRING a2,
        void (__fastcall ****a3)(_QWORD, GUID *, _QWORD *))
{
  __m128i v4; // xmm1
  __int64 v6; // [rsp+28h] [rbp-69h] BYREF
  HSTRING string; // [rsp+30h] [rbp-61h] BYREF
  HSTRING v8; // [rsp+38h] [rbp-59h] BYREF
  HSTRING v9; // [rsp+40h] [rbp-51h] BYREF
  HSTRING v10[3]; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v11[4]; // [rsp+60h] [rbp-31h] BYREF
  HSTRING v12[4]; // [rsp+80h] [rbp-11h] BYREF
  HSTRING v13[4]; // [rsp+A0h] [rbp+Fh] BYREF
  HSTRING v14[4]; // [rsp+C0h] [rbp+2Fh] BYREF

  v10[1] = (HSTRING)-2LL;
  v10[2] = a2;
  winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Properties(
    a3,
    &v6);
  winrt::param::hstring::hstring(v13, L"OID");
  winrt::impl::consume_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v6,
    v10,
    v13);
  winrt::param::hstring::hstring(v12, L"TenantId");
  winrt::impl::consume_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v6,
    &v9,
    v12);
  winrt::param::hstring::hstring(v14, L"/");
  v11[0] = v10[0];
  winrt::impl::concat_hstring(&v8, v11, v14);
  v11[0] = v9;
  v12[0] = v8;
  winrt::impl::concat_hstring(&string, v12, v11);
  v4 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(&string, (PCWSTR *)v13);
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((char *)a2, (const void *)v4.m128i_i64[0], _mm_srli_si128(v4, 8).m128i_u64[0]);
  if ( string )
  {
    WindowsDeleteString(string);
    string = 0LL;
  }
  if ( v8 )
  {
    WindowsDeleteString(v8);
    v8 = 0LL;
  }
  if ( v9 )
  {
    WindowsDeleteString(v9);
    v9 = 0LL;
  }
  if ( v10[0] )
  {
    WindowsDeleteString(v10[0]);
    v10[0] = 0LL;
  }
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v6);
  return a2;
}
