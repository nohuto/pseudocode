/*
 * XREFs of ??0CBasicSplashScreenLayout@SplashScreen@@QEAA@XZ @ 0x180442700
 * Callers:
 *     ??0CSplashScreenEvents@@QEAA@XZ @ 0x1803E6524 (--0CSplashScreenEvents@@QEAA@XZ.c)
 *     ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x1803E7128 (--$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1803EA18C (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x180441AF8 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     <none>
 */

SplashScreen::CBasicSplashScreenLayout *__fastcall SplashScreen::CBasicSplashScreenLayout::CBasicSplashScreenLayout(
        SplashScreen::CBasicSplashScreenLayout *this)
{
  SplashScreen::CBasicSplashScreenLayout *result; // rax

  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  result = this;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 100;
  return result;
}
