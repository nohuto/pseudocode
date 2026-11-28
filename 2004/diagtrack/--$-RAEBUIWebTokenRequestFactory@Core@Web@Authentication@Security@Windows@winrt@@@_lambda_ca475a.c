/*
 * XREFs of ??$?RAEBUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a797f01da32d2f93fb1440880e9_@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@AEBUIWebTokenRequestFactory@234567@@Z @ 0x18012DBF4
 * Callers:
 *     ??$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@2@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@Z @ 0x18012D024 (--$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@-$factory_cache_entry@UWebTokenRequest@C.c)
 * Callees:
 *     ?CreateWithPromptType@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@3@AEBUWebAccountProvider@Credentials@893@AEBUhstring@param@3@1AEBW4WebTokenRequestPromptType@567893@@Z @ 0x18012CFAC (-CreateWithPromptType@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory.c)
 */

_QWORD *__fastcall _lambda_ca475a797f01da32d2f93fb1440880e9_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory const &>(
        __int64 a1,
        _QWORD *a2)
{
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::CreateWithPromptType(
    &`winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,_lambda_ca475a797f01da32d2f93fb1440880e9_>'::`2'::factory,
    a2,
    *(_QWORD **)a1,
    *(_QWORD **)(a1 + 8),
    *(_QWORD **)(a1 + 16),
    *(_DWORD **)(a1 + 24));
  return a2;
}
