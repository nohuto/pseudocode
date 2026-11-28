/*
 * XREFs of _CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::dtor$3 @ 0x180110026
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801606BC (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((std::shared_ptr<SplashScreen::CBasicSplashScreenLayout> *)(a2 + 64));
  }
}
