/*
 * XREFs of _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1803E9D74
 * Callers:
 *     wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___ @ 0x1803E9D28 (wil--ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18019B1E8 (-IsHighContrast@@YAHXZ.c)
 *     ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x1803E7AB8 (--1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ.c)
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x1803E9F8C (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x180442AA4 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ @ 0x180442CA0 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ.c)
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x180442EA4 (-_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_39f21a691833c7decb250beae2b680cb_::operator()(__int64 a1)
{
  int *v2; // rax
  const unsigned __int16 *ImagePath; // rax
  int SplashScreenImageForRect; // eax
  DWORD BackgroundColor; // ebx
  __int64 v6; // r8
  HGDIOBJ v7; // rbx
  HGDIOBJ ho; // [rsp+28h] [rbp-49h] BYREF
  _DWORD v9[4]; // [rsp+30h] [rbp-41h] BYREF
  __int64 v10; // [rsp+40h] [rbp-31h]
  _BYTE v11[112]; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v10 = -2LL;
  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)v11,
    **(const unsigned __int16 ***)a1);
  ho = 0LL;
  v9[0] = 0;
  v9[1] = 0;
  v2 = *(int **)(a1 + 8);
  *(float *)&v9[2] = (float)*v2;
  *(float *)&v9[3] = (float)(300 * *v2 / 620);
  ImagePath = SplashScreen::CSplashScreenConfiguration::_GetImagePath((SplashScreen::CSplashScreenConfiguration *)v11);
  SplashScreenImageForRect = LoadSplashScreenImageForRect(
                               ImagePath,
                               (const struct Windows::Foundation::Rect *)v9,
                               (HBITMAP *)&ho);
  if ( SplashScreenImageForRect < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)SplashScreenImageForRect);
    __debugbreak();
  }
  BackgroundColor = SplashScreen::CSplashScreenConfiguration::GetBackgroundColor((SplashScreen::CSplashScreenConfiguration *)v11);
  if ( (unsigned int)IsHighContrast() )
    BackgroundColor = GetSysColor(5) | 0xFF000000;
  v6 = BackgroundColor;
  v7 = ho;
  DwmpSetImmersiveIconic(**(_QWORD **)(a1 + 16), ho, v6, **(unsigned int **)(a1 + 8));
  ho = 0LL;
  if ( v7 )
    DeleteObject(v7);
  SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration((SplashScreen::CSplashScreenConfiguration *)v11);
}
