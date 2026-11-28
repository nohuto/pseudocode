/*
 * XREFs of ??$get_activation_factory@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIApplicationResourceResolverStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1802158F0
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::ApplicationResourceResolver_winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics_::call__lambda_012542b6c47e07b363f999352654fbe2__&_ @ 0x180214D50 (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--ApplicationResourceR.c)
 * Callees:
 *     RoGetActivationFactory_0 @ 0x18000CF9C (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18001293D (CoIncrementMTAUsage_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>(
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
