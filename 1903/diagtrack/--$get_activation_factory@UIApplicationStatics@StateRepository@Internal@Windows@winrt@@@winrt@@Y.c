/*
 * XREFs of ??$get_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIApplicationStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180210AEC
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Application_winrt::Windows::Internal::StateRepository::IApplicationStatics_::call__lambda_6ab07d32325f35b815e4b7a08154dcec__&_ @ 0x180210200 (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--Application_winrt--W.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Application_winrt::Windows::Internal::StateRepository::IApplicationStatics_::call__lambda_ab06e6929b68ee2ac5e5ecd528b2d98c__&_ @ 0x1802103B8 (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--Applica_ea_1802103B8.c)
 * Callees:
 *     RoGetActivationFactory_0 @ 0x18000CD38 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x180012669 (CoIncrementMTAUsage_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003581C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IApplicationStatics>(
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
