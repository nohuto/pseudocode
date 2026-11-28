/*
 * XREFs of std::_Func_impl_no_alloc__lambda_30f51d7baa6ebc8bab053e5cff3d4765__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider___::_Do_call @ 0x180028F60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005EF44 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x180097CF4 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_f75498aedfdf6912cb0536da6165d39a__&___ptr64_ @ 0x18022A8D8 (winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--Web--Cor_ea_18022A8D8.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_30f51d7baa6ebc8bab053e5cff3d4765__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  _QWORD v5[2]; // [rsp+20h] [rbp-68h] BYREF
  HSTRING v6[4]; // [rsp+30h] [rbp-58h] BYREF
  HSTRING string[4]; // [rsp+50h] [rbp-38h] BYREF

  winrt::param::hstring::hstring(string);
  winrt::param::hstring::hstring(v6, L"https://login.microsoft.com");
  v5[0] = v6;
  v5[1] = string;
  winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_f75498aedfdf6912cb0536da6165d39a______ptr64_(
    v3,
    a2,
    v5);
  return a2;
}
