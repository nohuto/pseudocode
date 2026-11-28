/*
 * XREFs of wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x1803211E8
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180323840 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18043C7E8 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x18043CB74 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___(
        ComponentUIHostedActivationManager::Initialize::__l35::<lambda_f8f4da277c4e3eaa497e0049082f70e8> *functor)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rax
  SplashScreen::CSplashScreenDCompVisual *v3; // rax
  SplashScreen::CSplashScreenDCompVisual *v4; // rcx
  ComponentUIHostedActivationManager *this; // rax
  SplashScreen::CSplashScreenDCompVisual *value; // rbx
  __int64 result; // rax

  try
  {
    v2 = (SplashScreen::CSplashScreenDCompVisual *)operator new(0xA8uLL);
    if ( v2 )
    {
      SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
        v2,
        *functor->appID,
        functor->__this->m_d2DDeviceContext.ptr_,
        functor->dcompDevice->ptr_);
      v4 = v3;
    }
    else
    {
      v4 = 0LL;
    }
    this = functor->__this;
    value = functor->__this->m_splashScreenVisualHelper.__ptr_.__value_;
    this->m_splashScreenVisualHelper.__ptr_.__value_ = v4;
    if ( value )
    {
      SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(value);
      operator delete(value);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
