/*
 * XREFs of _lambda_e8ae4f35d076ba5aee306205a0f726fd_::operator() @ 0x1803E2A54
 * Callers:
 *     wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___ @ 0x1803E2568 (wil--ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803E21AC (--$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_pt.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x1803E25B4 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803E3024 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_e8ae4f35d076ba5aee306205a0f726fd_::operator()(__int64 a1)
{
  CSplashScreenUIController **v2; // rdi
  char v3; // si
  HRESULT v4; // ebx
  CSplashScreenUIController *ptr; // rcx
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> spConfiguration; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  SPLASHSCREEN_IMAGE_TYPE v8; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CSplashScreenUIController> result; // [rsp+68h] [rbp+28h] BYREF
  HWND__ *v10; // [rsp+70h] [rbp+30h] BYREF

  std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
    (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&spConfiguration,
    *(const wchar_t ***)a1);
  v2 = **(CSplashScreenUIController ****)(a1 + 32);
  v3 = **(_BYTE **)(a1 + 24);
  v8 = **(_DWORD **)(a1 + 16);
  v10 = **(HWND__ ***)(a1 + 8);
  *v2 = 0LL;
  Microsoft::WRL::Details::Make<CSplashScreenUIController,HWND__ * &,enum SPLASHSCREEN_IMAGE_TYPE &,std::shared_ptr<SplashScreen::CSplashScreenConfiguration> &>(
    &result,
    &v10,
    &v8,
    &spConfiguration);
  if ( result.ptr_ )
  {
    v4 = CSplashScreenUIController::Init(result.ptr_, v3);
    if ( v4 >= 0 )
    {
      ptr = result.ptr_;
      result.ptr_ = 0LL;
      *v2 = ptr;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(retaddr, 0x17Fu, "shell\\twinui\\splashscreen\\splashscreendui.cpp", v4);
  if ( spConfiguration._Rep )
    std::_Ref_count_base::_Decref(spConfiguration._Rep);
}
