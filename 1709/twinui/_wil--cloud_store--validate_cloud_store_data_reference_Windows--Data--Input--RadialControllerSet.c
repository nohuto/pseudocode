/*
 * XREFs of _wil::cloud_store::validate_cloud_store_data_reference_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x180298BE2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801606BC (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store::validate_cloud_store_data_reference_Windows::Data::Input::RadialControllerSettings__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    *(_DWORD *)a2 &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> **)(a2 + 40));
  }
}
