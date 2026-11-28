/*
 * XREFs of ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x1800973D8
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_3efdf1e0b22ed0a3ea7fa923cc79fa6a__&___ptr64_ @ 0x1800969E0 (winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winrt--Windows--S.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_c91c1f207fa26d715a5d6d397269c50a__&___ptr64_ @ 0x180096D08 (winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winr_ea_180096D08.c)
 * Callees:
 *     RoGetActivationFactory_0 @ 0x18000CE48 (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18001247E (CoIncrementMTAUsage_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(_QWORD *a1)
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
