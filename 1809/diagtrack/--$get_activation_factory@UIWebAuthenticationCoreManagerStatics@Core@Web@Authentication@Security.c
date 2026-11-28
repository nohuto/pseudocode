/*
 * XREFs of ??$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1802296A4
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_32891cc8af841e3aa29fc3d47d7fa02f__&___ptr64_ @ 0x180229374 (winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--Web--Core--WebAuthent.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_519583524228ee06bebb4d705288f61f__&___ptr64_ @ 0x18022A5AC (winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--Web--Cor_ea_18022A5AC.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_f75498aedfdf6912cb0536da6165d39a__&___ptr64_ @ 0x18022A8D8 (winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--Web--Cor_ea_18022A8D8.c)
 * Callees:
 *     RoGetActivationFactory_0 @ 0x18000CE48 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18001247E (CoIncrementMTAUsage_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>(
        _QWORD *a1)
{
  signed int ActivationFactory_0; // eax
  HRESULT v3; // eax
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  ActivationFactory_0 = RoGetActivationFactory_0();
  if ( ActivationFactory_0 == -2147221008 )
  {
    pCookie = 0LL;
    v3 = CoIncrementMTAUsage_0(&pCookie);
    if ( v3 < 0 )
      winrt::throw_hresult(v3);
    ActivationFactory_0 = RoGetActivationFactory_0();
  }
  if ( ActivationFactory_0 < 0 )
    winrt::throw_hresult(ActivationFactory_0);
  return a1;
}
