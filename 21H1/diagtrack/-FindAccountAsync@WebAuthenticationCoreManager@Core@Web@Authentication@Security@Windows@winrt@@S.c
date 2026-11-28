/*
 * XREFs of ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x180130E38
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_875bdfb6646c871843bc86f294932b48__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x18026DB00 (std--_Func_impl_no_alloc__lambda_875bdfb6646c871843bc86f294932b48__winrt--Windows--_ea_18026DB00.c)
 *     std::_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x18026DB90 (std--_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt--Windows--_ea_18026DB90.c)
 * Callees:
 *     ??$call@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@Z @ 0x180130E68 (--$call@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@-$factory_cache_entry@UWebAuthentication.c)
 */

const struct winrt::Windows::Security::Credentials::WebAccountProvider *__fastcall winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync(
        const struct winrt::Windows::Security::Credentials::WebAccountProvider *a1,
        const struct winrt::param::hstring *a2,
        __int64 a3)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::call<_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_ &>(
    a1,
    a1,
    v5);
  return a1;
}
