/*
 * XREFs of ??$get_activation_factory@UIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1800D46A4
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics_::call__lambda_cffe2cc4779100cd37fa178911d0dd93__&___ptr64_ @ 0x1800D445C (winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--OnlineId--OnlineIdSys.c)
 * Callees:
 *     RoGetActivationFactory_0 @ 0x18000CE48 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18001247E (CoIncrementMTAUsage_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>(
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
