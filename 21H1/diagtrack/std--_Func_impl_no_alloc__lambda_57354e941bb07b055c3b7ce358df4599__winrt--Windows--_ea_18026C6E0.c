/*
 * XREFs of std::_Func_impl_no_alloc__lambda_57354e941bb07b055c3b7ce358df4599__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult___::_Do_call @ 0x18026C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$call@AEAV_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@@Z @ 0x180131074 (--$call@AEAV_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@@-$factory_cache_entry@UWebAuthentication.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_57354e941bb07b055c3b7ce358df4599__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult___::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[0] = *(_QWORD *)(a1 + 8);
  v4[1] = *(_QWORD *)(a1 + 16);
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::call<_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_ &>(
    a1,
    a2,
    v4);
  return a2;
}
