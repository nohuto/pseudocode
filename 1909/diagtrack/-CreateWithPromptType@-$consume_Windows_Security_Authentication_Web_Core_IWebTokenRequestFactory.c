/*
 * XREFs of ?CreateWithPromptType@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@3@AEBUWebAccountProvider@Credentials@893@AEBUhstring@param@3@1AEBW4WebTokenRequestPromptType@567893@@Z @ 0x180249818
 * Callers:
 *     ??$?RAEAUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a797f01da32d2f93fb1440880e9_@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@AEAUIWebTokenRequestFactory@234567@@Z @ 0x180249260 (--$-RAEAUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a.c)
 *     ??$?RAEBUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a797f01da32d2f93fb1440880e9_@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@AEBUIWebTokenRequestFactory@234567@@Z @ 0x18024929C (--$-RAEBUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_ca475a.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory<winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::CreateWithPromptType(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  signed int v7; // eax

  *a2 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD *))(*(_QWORD *)*a1 + 56LL))(
         *a1,
         *a3,
         *a4,
         *a5,
         *a6,
         a2);
  if ( v7 < 0 )
    winrt::throw_hresult(v7);
  return a2;
}
