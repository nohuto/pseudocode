/*
 * XREFs of ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ @ 0x1803E41C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSplashScreenTimer::ApplaunchAnimationCompleted(CSplashScreenTimer *this)
{
  LOBYTE(this->_spszSynchronizationName._psz) = 1;
  return CSplashScreenTimer::_TryToDismiss((CSplashScreenTimer *)((char *)this - 16));
}
