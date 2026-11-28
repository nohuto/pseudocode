/*
 * XREFs of ??$get_activation_factory@UIUserStatics@System@Windows@winrt@@@winrt@@YA?AUIUserStatics@System@Windows@0@AEBUhstring@param@0@@Z @ 0x180097494
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::User_winrt::Windows::System::IUserStatics_::call__lambda_5bd2bca34659622d85725ebf5677d2c5__&___ptr64_ @ 0x180096B7C (winrt--impl--factory_cache_entry_winrt--Windows--System--User_winrt--Windows--System--IUserStati.c)
 * Callees:
 *     RoGetActivationFactory_0 @ 0x18000CE48 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18001247E (CoIncrementMTAUsage_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::System::IUserStatics>(_QWORD *a1)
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
