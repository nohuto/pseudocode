/*
 * XREFs of ?FindAccountProviderAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@0@Z @ 0x18022AF04
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_f75498aedfdf6912cb0536da6165d39a__&___ptr64_ @ 0x18022A8D8 (winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--Web--Cor_ea_18022A8D8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountProviderAsync(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  signed int v5; // eax

  *a2 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 96LL))(*a1, *a3, *a4, a2);
  if ( v5 < 0 )
    winrt::throw_hresult(v5);
  return a2;
}
