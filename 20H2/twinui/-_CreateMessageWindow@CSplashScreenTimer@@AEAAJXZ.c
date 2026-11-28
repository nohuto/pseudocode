/*
 * XREFs of ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ @ 0x1803B0730
 * Callers:
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1803B0520 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadVolumeGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801789F8 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpad.c)
 */

__int64 __fastcall CSplashScreenTimer::_CreateMessageWindow(CSplashScreenTimer *this)
{
  __int64 v2; // rax
  volatile int *v3; // rdx
  signed int Error; // r10d

  v2 = SHCreateWorkerWindowW(CSplashScreenTimer::s_WndProc, 0LL, 0LL);
  *((_QWORD *)this + 13) = v2;
  if ( v2 || (Error = ResultFromKnownLastError(), Error >= 0) )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadVolumeGestureHandler,ITouchpadGesture>::InternalAddRef(
      (__int64)this + 16,
      v3);
  return (unsigned int)Error;
}
