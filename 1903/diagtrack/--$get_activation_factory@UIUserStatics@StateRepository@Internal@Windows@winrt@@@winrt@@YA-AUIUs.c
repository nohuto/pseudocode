/*
 * XREFs of ??$get_activation_factory@UIUserStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIUserStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180210C64
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::User_winrt::Windows::Internal::StateRepository::IUserStatics_::call__lambda_50ce70abb0865dcf115be8e67e764064__&_ @ 0x180210048 (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--User_winrt--Windows-.c)
 * Callees:
 *     RoGetActivationFactory_0 @ 0x18000CD38 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x180012669 (CoIncrementMTAUsage_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003581C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IUserStatics>(_QWORD *a1)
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
