/*
 * XREFs of ?GetOrientationPreference@CSplashScreenUIController@@UEAAJPEAW4SPLASHSCREEN_ORIENTATION_PREFERENCE@@@Z @ 0x1803E2F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenUIController::GetOrientationPreference(
        CSplashScreenUIController *this,
        SPLASHSCREEN_ORIENTATION_PREFERENCE *pOrientation)
{
  *pOrientation = (__int64)this->_spConfiguration._Ptr->GetOrientationPreference(this->_spConfiguration._Ptr);
  return 0LL;
}
