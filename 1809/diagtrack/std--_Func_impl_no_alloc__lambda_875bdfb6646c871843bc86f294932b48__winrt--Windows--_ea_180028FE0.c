/*
 * XREFs of std::_Func_impl_no_alloc__lambda_875bdfb6646c871843bc86f294932b48__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x180028FE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005EF44 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@67@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x18022AED4 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_875bdfb6646c871843bc86f294932b48__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  HSTRING string[4]; // [rsp+20h] [rbp-38h] BYREF

  winrt::param::hstring::hstring(string);
  winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
    a2,
    *(_QWORD *)(a1 + 8) + 8LL,
    string);
  return a2;
}
