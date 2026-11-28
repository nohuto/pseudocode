/*
 * XREFs of ?ApplaunchStarted@CSplashScreenTimer@@UEAAJW4SPLASHSCREEN_FLAGS@@@Z @ 0x1803E41E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::ApplaunchStarted(CSplashScreenTimer *this, SPLASHSCREEN_FLAGS splashFlags)
{
  LODWORD(this->_hwndMessageWindow) = splashFlags;
  BYTE4(this->_spszSynchronizationName._psz) = 1;
  PostMessageW((HWND)this->_spSplashScreenUI.ptr_, 0x400u, 0LL, 0LL);
  return 0LL;
}
