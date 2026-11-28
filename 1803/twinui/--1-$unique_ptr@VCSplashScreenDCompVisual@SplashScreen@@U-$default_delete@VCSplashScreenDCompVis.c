/*
 * XREFs of ??1?$unique_ptr@VCSplashScreenDCompVisual@SplashScreen@@U?$default_delete@VCSplashScreenDCompVisual@SplashScreen@@@wistd@@@wistd@@QEAA@XZ @ 0x180299C58
 * Callers:
 *     __lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()_::_1_::dtor$1 @ 0x18029A12C (__lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x1803D5DD8 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 */

void __fastcall wistd::unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>::~unique_ptr<SplashScreen::CSplashScreenDCompVisual,wistd::default_delete<SplashScreen::CSplashScreenDCompVisual>>(
        SplashScreen::CSplashScreenDCompVisual **a1)
{
  SplashScreen::CSplashScreenDCompVisual *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(*a1);
    operator delete(v1);
  }
}
