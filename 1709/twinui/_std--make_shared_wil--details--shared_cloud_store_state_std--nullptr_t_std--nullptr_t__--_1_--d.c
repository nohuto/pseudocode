/*
 * XREFs of _std::make_shared_wil::details::shared_cloud_store_state_std::nullptr_t_std::nullptr_t__::_1_::dtor$1 @ 0x1802983FF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801606BC (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_wil::details::shared_cloud_store_state_std::nullptr_t_std::nullptr_t__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> **)(a2 + 64));
  }
}
