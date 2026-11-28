/*
 * XREFs of ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x18040C3EC
 * Callers:
 *     ?ForceShow@CSplashScreenTimer@@UEAAJXZ @ 0x18040C020 (-ForceShow@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18040C410 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
