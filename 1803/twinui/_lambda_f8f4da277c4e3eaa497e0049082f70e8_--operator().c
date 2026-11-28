/*
 * XREFs of _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18029A04C
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x1802998EC (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x1803D5AC0 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x1803D5DD8 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()(__int64 a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rax
  __int64 v3; // rsi
  SplashScreen::CSplashScreenDCompVisual *v4; // rbx
  SplashScreen::CSplashScreenDCompVisual **v5; // rdi
  __int64 v6; // rax
  SplashScreen::CSplashScreenDCompVisual *v7; // rbp
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = (SplashScreen::CSplashScreenDCompVisual *)operator new(0xA8uLL);
  v8 = (__int64)v2;
  if ( v2 )
    v3 = SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
           v2,
           **(const unsigned __int16 ***)(a1 + 8),
           *(struct ID2D1DeviceContext **)(*(_QWORD *)a1 + 352LL),
           **(struct IDCompositionDevice ***)(a1 + 16));
  else
    v3 = 0LL;
  v4 = (SplashScreen::CSplashScreenDCompVisual *)v3;
  v8 = v3;
  v5 = (SplashScreen::CSplashScreenDCompVisual **)(*(_QWORD *)a1 + 344LL);
  v6 = v3;
  if ( v5 != (SplashScreen::CSplashScreenDCompVisual **)&v8 )
  {
    v4 = 0LL;
    v8 = 0LL;
    v7 = *v5;
    v6 = 0LL;
    if ( (SplashScreen::CSplashScreenDCompVisual *)v3 != *v5 )
    {
      if ( v7 )
      {
        SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(*v5);
        operator delete(v7);
      }
      *v5 = (SplashScreen::CSplashScreenDCompVisual *)v3;
      v6 = 0LL;
    }
  }
  if ( v6 )
  {
    SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(v4);
    operator delete(v4);
  }
}
