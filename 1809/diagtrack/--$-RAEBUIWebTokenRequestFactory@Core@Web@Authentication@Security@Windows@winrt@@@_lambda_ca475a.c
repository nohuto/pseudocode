/*
 * XREFs of ??$?RAEBUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a797f01da32d2f93fb1440880e9_@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@AEBUIWebTokenRequestFactory@234567@@Z @ 0x180229334
 * Callers:
 *     ??$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@2@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@Z @ 0x180229514 (--$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@-$factory_cache_entry@UWebTokenRequest@C.c)
 * Callees:
 *     ?CreateWithPromptType@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@3@AEBUWebAccountProvider@Credentials@893@AEBUhstring@param@3@1AEBW4WebTokenRequestPromptType@567893@@Z @ 0x180229868 (-CreateWithPromptType@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory.c)
 */

__int64 __fastcall _lambda_ca475a797f01da32d2f93fb1440880e9_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory const &>(
        _QWORD *a1,
        __int64 a2)
{
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::CreateWithPromptType(
    (unsigned int)&winrt::impl::factory_storage<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::factory,
    a2,
    *a1,
    a1[1],
    a1[2],
    a1[3]);
  return a2;
}
