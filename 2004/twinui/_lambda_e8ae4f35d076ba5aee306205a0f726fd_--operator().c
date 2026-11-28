/*
 * XREFs of _lambda_e8ae4f35d076ba5aee306205a0f726fd_::operator() @ 0x1803AE3BC
 * Callers:
 *     wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___ @ 0x1803ADED0 (wil--ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803ADB10 (--$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_pt.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x1803ADF1C (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803AE994 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_e8ae4f35d076ba5aee306205a0f726fd_::operator()(__int64 a1)
{
  struct IUnknown **v2; // rdi
  char v3; // si
  int v4; // ebx
  struct IUnknown *v5; // rcx
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v9; // [rsp+60h] [rbp+20h] BYREF
  struct IUnknown *v10; // [rsp+68h] [rbp+28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+30h] BYREF

  std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
    &v6,
    *(const unsigned __int16 ***)a1);
  v2 = **(struct IUnknown ****)(a1 + 32);
  v3 = **(_BYTE **)(a1 + 24);
  v9 = **(_DWORD **)(a1 + 16);
  v11 = **(_QWORD **)(a1 + 8);
  *v2 = 0LL;
  Microsoft::WRL::Details::Make<CSplashScreenUIController,HWND__ * &,enum SPLASHSCREEN_IMAGE_TYPE &,std::shared_ptr<SplashScreen::CSplashScreenConfiguration> &>(
    (__int64 *)&v10,
    &v11,
    &v9,
    (__int64)&v6);
  if ( v10 )
  {
    v4 = CSplashScreenUIController::Init(v10, v3);
    if ( v4 >= 0 )
    {
      v5 = v10;
      v10 = 0LL;
      *v2 = v5;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x17F,
      (__int64)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
      (const char *)(unsigned int)v4);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
