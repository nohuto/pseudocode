/*
 * XREFs of ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ @ 0x18040C244
 * Callers:
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x18040C060 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall CSplashScreenTimer::_CreateMessageWindow(CSplashScreenTimer *this)
{
  HWND__ *v2; // rax
  HRESULT result; // eax

  v2 = (HWND__ *)SHCreateWorkerWindowW(CSplashScreenTimer::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
  this->_hwndMessageWindow = v2;
  if ( v2 )
  {
    result = 0;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( result < 0 )
      return result;
  }
  _InterlockedIncrement(&this->refcount_);
  return result;
}
