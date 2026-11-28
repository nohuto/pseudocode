/*
 * XREFs of ??$?RAEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@34@@Z @ 0x18012D8E4
 * Callers:
 *     ??$call@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@Z @ 0x18012D758 (--$call@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@-$factory_cache_entry@UWebAuthentication.c)
 * Callees:
 *     ?FindAccountAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebAccountProvider@Credentials@Security@63@AEBUhstring@param@3@@Z @ 0x18012D910 (-FindAccountAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManag.c)
 */

__int64 __fastcall _lambda_3216f2301a552497bc4e7a7b9b5c7d4e_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics const &>(
        _QWORD *a1,
        __int64 a2)
{
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
    &`winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_>'::`2'::factory,
    a2,
    *a1,
    a1[1]);
  return a2;
}
