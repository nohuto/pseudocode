/*
 * XREFs of _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18030166C
 * Callers:
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x180300EBC (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x180422284 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x180422590 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()(__int64 a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rax
  __int64 v3; // rdi
  SplashScreen::CSplashScreenDCompVisual *v4; // rbx
  SplashScreen::CSplashScreenDCompVisual **v5; // rsi
  SplashScreen::CSplashScreenDCompVisual *v6; // rbp
  SplashScreen::CSplashScreenDCompVisual *v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = (SplashScreen::CSplashScreenDCompVisual *)operator new(0xA8uLL);
  v7 = v2;
  if ( v2 )
    v3 = SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
           v2,
           **(const unsigned __int16 ***)(a1 + 8),
           *(struct ID2D1DeviceContext **)(*(_QWORD *)a1 + 376LL),
           **(struct IDCompositionDevice ***)(a1 + 16));
  else
    v3 = 0LL;
  v4 = (SplashScreen::CSplashScreenDCompVisual *)v3;
  v5 = (SplashScreen::CSplashScreenDCompVisual **)(*(_QWORD *)a1 + 368LL);
  if ( v5 != &v7 )
  {
    v4 = 0LL;
    v6 = *v5;
    if ( (SplashScreen::CSplashScreenDCompVisual *)v3 == *v5 )
      return;
    if ( v6 )
    {
      SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(*v5);
      operator delete(v6);
    }
    *v5 = (SplashScreen::CSplashScreenDCompVisual *)v3;
    v3 = 0LL;
  }
  if ( v3 )
  {
    SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(v4);
    operator delete(v4);
  }
}
