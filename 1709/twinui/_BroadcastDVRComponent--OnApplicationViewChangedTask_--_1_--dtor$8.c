/*
 * XREFs of _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$8 @ 0x180110634
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801606BC (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 144) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 144) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> *)(a2 + 192));
  }
}
