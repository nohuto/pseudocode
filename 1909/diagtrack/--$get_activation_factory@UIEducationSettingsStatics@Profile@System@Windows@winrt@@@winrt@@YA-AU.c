/*
 * XREFs of ??$get_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@0@AEBUhstring@param@0@@Z @ 0x180058920
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call__lambda_6132fbae7cf0eb5f0c5b26a9bf2376e2__&_ @ 0x180058690 (winrt--impl--factory_cache_entry_winrt--Windows--System--Profile--EducationSettings_winrt--Windo.c)
 * Callees:
 *     RoGetActivationFactory_0 @ 0x18000CF9C (RoGetActivationFactory_0.c)
 *     CoIncrementMTAUsage_0 @ 0x18001293D (CoIncrementMTAUsage_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::System::Profile::IEducationSettingsStatics>(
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
