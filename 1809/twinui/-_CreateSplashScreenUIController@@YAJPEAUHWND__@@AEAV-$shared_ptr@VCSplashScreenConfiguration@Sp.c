/*
 * XREFs of ?_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803C2A50
 * Callers:
 *     wil::ResultFromException__lambda_d6fae824db27f56d69acb961d43be73a___ @ 0x1800B0ABC (wil--ResultFromException__lambda_d6fae824db27f56d69acb961d43be73a___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C199C (--$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_pt.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803C24FC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _CreateSplashScreenUIController(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        struct IUnknown *a5)
{
  struct IUnknown *v6; // rdi
  int v7; // ebx
  struct IUnknown *v8; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v10 = a1;
  v6 = a5;
  a5->__vftable = 0LL;
  Microsoft::WRL::Details::Make<CSplashScreenUIController,HWND__ * &,enum SPLASHSCREEN_IMAGE_TYPE &,std::shared_ptr<SplashScreen::CSplashScreenConfiguration> &>(
    (__int64 *)&a5,
    &v10,
    &v11,
    a2);
  if ( a5 )
  {
    v7 = CSplashScreenUIController::Init(a5, a4);
    if ( v7 >= 0 )
    {
      v8 = a5;
      a5 = 0LL;
      v6->__vftable = (IUnknown_vtbl *)v8;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v7;
}
