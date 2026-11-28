/*
 * XREFs of ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18035EF10
 * Callers:
 *     ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x18035E7B0 (-AppReady@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ @ 0x18035E7F0 (-ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18035ED68 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18035EF2C (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18035EBEC (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::_TryToDismiss(CSplashScreenTimer *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 72) )
  {
    if ( *((_BYTE *)this + 73) )
      return CSplashScreenTimer::_Dismiss(this);
  }
  return result;
}
