/*
 * XREFs of ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x1801CCFFC
 * Callers:
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1801CD544 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18007F448 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?Token@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801CBAA8 (-Token@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@C.c)
 *     ?Authority@?$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801CD140 (-Authority@-$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Crede.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a2,
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a3)
{
  HSTRING *v5; // rdi
  HSTRING *v6; // rbx
  char v7; // bl
  HSTRING *v9; // rdi
  HSTRING *v10; // rbx
  char v11; // bl
  unsigned __int16 *v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF
  HSTRING v17; // [rsp+88h] [rbp+38h] BYREF

  string = (HSTRING)this;
  v5 = (HSTRING *)winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse<winrt::Windows::Security::Authentication::Web::Core::IWebTokenResponse>::Token(
                    a3,
                    &v17);
  v6 = (HSTRING *)winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse<winrt::Windows::Security::Authentication::Web::Core::IWebTokenResponse>::Token(
                    a2,
                    &string);
  winrt::hstring::operator std::basic_string_view<unsigned short>(v5, (PCWSTR *)&v12);
  winrt::hstring::operator std::basic_string_view<unsigned short>(v6, (PCWSTR *)&v14);
  v7 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v14, v15, v12, v13);
  if ( string )
  {
    WindowsDeleteString(string);
    string = 0LL;
  }
  if ( v17 )
    WindowsDeleteString(v17);
  if ( !v7 )
    return 0;
  v9 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider2<winrt::Windows::Security::Credentials::WebAccountProvider>::Authority(
                    a3,
                    &v17);
  v10 = (HSTRING *)winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider2<winrt::Windows::Security::Credentials::WebAccountProvider>::Authority(
                     a2,
                     &string);
  winrt::hstring::operator std::basic_string_view<unsigned short>(v9, (PCWSTR *)&v14);
  winrt::hstring::operator std::basic_string_view<unsigned short>(v10, (PCWSTR *)&v12);
  v11 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v12, v13, v14, v15);
  if ( string )
  {
    WindowsDeleteString(string);
    string = 0LL;
  }
  if ( v17 )
    WindowsDeleteString(v17);
  return v11 != 0;
}
