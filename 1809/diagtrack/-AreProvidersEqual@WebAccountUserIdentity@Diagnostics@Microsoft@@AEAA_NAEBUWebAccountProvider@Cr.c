/*
 * XREFs of ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x18022AC54
 * Callers:
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18022B1D4 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?Token@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800D4C4C (-Token@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@C.c)
 *     ?Authority@?$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18022AD80 (-Authority@-$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Crede.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a2,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a3)
{
  HSTRING *v5; // rdi
  HSTRING *v6; // rbx
  HSTRING *v7; // rdi
  HSTRING *v8; // rbx
  bool result; // al
  unsigned __int16 *v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  Microsoft::Diagnostics::WebAccountUserIdentity *v14; // [rsp+70h] [rbp+20h] BYREF
  HSTRING v15; // [rsp+88h] [rbp+38h] BYREF

  v14 = this;
  v5 = (HSTRING *)winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse<winrt::Windows::Security::Authentication::Web::Core::IWebTokenResponse>::Token(
                    a3,
                    &v15);
  v6 = (HSTRING *)winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse<winrt::Windows::Security::Authentication::Web::Core::IWebTokenResponse>::Token(
                    a2,
                    &v14);
  winrt::hstring::operator std::wstring_view(v5, (PCWSTR *)&v10);
  winrt::hstring::operator std::wstring_view(v6, (PCWSTR *)&v12);
  LOBYTE(v6) = std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v12, v13, v10, v11);
  winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v14);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  result = 0;
  if ( (_BYTE)v6 )
  {
    v7 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider2<winrt::Windows::Security::Credentials::WebAccountProvider>::Authority(
                      a3,
                      &v15);
    v8 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider2<winrt::Windows::Security::Credentials::WebAccountProvider>::Authority(
                      a2,
                      &v14);
    winrt::hstring::operator std::wstring_view(v7, (PCWSTR *)&v12);
    winrt::hstring::operator std::wstring_view(v8, (PCWSTR *)&v10);
    LOBYTE(v8) = std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v10, v11, v12, v13);
    winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v14);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    if ( (_BYTE)v8 )
      return 1;
  }
  return result;
}
