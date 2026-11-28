/*
 * XREFs of ?GetTokenSilentlyAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebTokenRequest@Core@Web@Authentication@Security@63@AEBUWebAccount@Credentials@Security@63@@Z @ 0x1801CB8C0
 * Callers:
 *     ?GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@67@AEBUWebTokenRequest@234567@AEBUWebAccount@Credentials@567@@Z @ 0x1801CB944 (-GetTokenSilentlyAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@win.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::GetTokenSilentlyAsync(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  int v5; // eax

  *a2 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 56LL))(*a1, *a3, *a4, a2);
  if ( v5 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v5);
  return a2;
}
