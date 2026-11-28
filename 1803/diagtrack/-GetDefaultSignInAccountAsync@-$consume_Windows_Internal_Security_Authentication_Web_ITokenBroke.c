/*
 * XREFs of ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@3@XZ @ 0x1801CD7F0
 * Callers:
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1801CD544 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
        _QWORD *a1,
        _QWORD *a2)
{
  int v3; // eax

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 232LL))(*a1);
  if ( v3 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v3);
  return a2;
}
