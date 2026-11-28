/*
 * XREFs of ?FindAccountAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebAccountProvider@Credentials@Security@63@AEBUhstring@param@3@@Z @ 0x18012D910
 * Callers:
 *     ??$call@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@Z @ 0x18012D758 (--$call@AEAV_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@@-$factory_cache_entry@UWebAuthentication.c)
 *     ??$?RAEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_3216f2301a552497bc4e7a7b9b5c7d4e_@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@34@@Z @ 0x18012D8E4 (--$-RAEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Wind_ea_18012D8E4.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rcx
  int v6; // eax
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v4 = *a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v4 + 80LL))(v4, *a3, *a4, &v8);
  winrt::check_hresult(v6);
  *a2 = v8;
  return a2;
}
