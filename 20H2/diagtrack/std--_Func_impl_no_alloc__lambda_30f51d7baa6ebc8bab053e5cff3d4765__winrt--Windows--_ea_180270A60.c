/*
 * XREFs of std::_Func_impl_no_alloc__lambda_30f51d7baa6ebc8bab053e5cff3d4765__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider___::_Do_call @ 0x180270A60
 * Callers:
 *     <none>
 * Callees:
 *     ??$call@AEAV_lambda_53fa2505f09e37dd56b92a11b4a325cf_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_53fa2505f09e37dd56b92a11b4a325cf_@@@Z @ 0x1801250EC (--$call@AEAV_lambda_53fa2505f09e37dd56b92a11b4a325cf_@@@-$factory_cache_entry@UWebAuthentication.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18013BB20 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180140B74 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_30f51d7baa6ebc8bab053e5cff3d4765__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  _QWORD v5[2]; // [rsp+20h] [rbp-68h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-58h] BYREF
  HSTRING v7[4]; // [rsp+50h] [rbp-38h] BYREF

  v5[0] = a2;
  winrt::param::hstring::hstring(v7, *(_QWORD *)(a1 + 8));
  winrt::param::hstring::hstring(string, L"https://login.microsoft.com");
  v5[0] = string;
  v5[1] = v7;
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::call<_lambda_53fa2505f09e37dd56b92a11b4a325cf_ &>(
    v3,
    a2,
    v5);
  return a2;
}
