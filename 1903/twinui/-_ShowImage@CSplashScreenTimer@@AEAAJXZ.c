/*
 * XREFs of ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x1803E4748
 * Callers:
 *     ?ForceShow@CSplashScreenTimer@@UEAAJXZ @ 0x1803E4380 (-ForceShow@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803E4770 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenTimer::_ShowImage(CSplashScreenTimer *this)
{
  ISplashScreenUI *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spSplashScreenUI.ptr_;
  result = 0LL;
  if ( ptr )
    return ((__int64 (__fastcall *)(ISplashScreenUI *))ptr->LoadImageW)(ptr);
  return result;
}
