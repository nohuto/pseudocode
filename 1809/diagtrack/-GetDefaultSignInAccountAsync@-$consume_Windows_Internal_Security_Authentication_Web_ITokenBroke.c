/*
 * XREFs of ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@3@XZ @ 0x18022B3CC
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics_::call__lambda_989713f729100f7668171c0d8cde5193__&___ptr64_ @ 0x18022A74C (winrt--impl--factory_cache_entry_winrt--Windows--Internal--Security--Authentication--Web--TokenB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
        _QWORD *a1,
        _QWORD *a2)
{
  signed int v3; // eax

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 232LL))(*a1);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  return a2;
}
