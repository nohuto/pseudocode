/*
 * XREFs of _lambda_3544d064fcc90e50ebd4682c932c0b09_::operator() @ 0x1803E2960
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::Run @ 0x1803E34C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___ @ 0x1803E23E8 (wil--ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___.c)
 *     ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x1803E3AE8 (-s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_3544d064fcc90e50ebd4682c932c0b09_::operator()(__int64 a1)
{
  SPLASHSCREEN_IMAGE_TYPE *v2; // rdi
  __int64 result; // rax
  Microsoft::WRL::AgileRef *v4; // rcx
  int v5; // eax
  CSplashScreenUIController::_LoadImageAsync::__l8::<lambda_3544d064fcc90e50ebd4682c932c0b09>::()::__l2::<lambda_31d5e3d8c97f8b0996a94658336b3689> functor; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<ISplashScreenUI> spSplashScreenUI; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ISharedBitmap> spSharedBitmap; // [rsp+78h] [rbp+28h] BYREF
  HBITMAP__ *hbm; // [rsp+80h] [rbp+30h] BYREF

  functor.hwndHost = (HWND__ *const *)(a1 + 16);
  functor.spConfiguration = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)(a1 + 24);
  v2 = (SPLASHSCREEN_IMAGE_TYPE *)(a1 + 8);
  functor.type = (const SPLASHSCREEN_IMAGE_TYPE *)(a1 + 8);
  functor.hbm = &hbm;
  result = wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___(&functor);
  if ( (int)result >= 0 )
  {
    spSplashScreenUI.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSplashScreenUI);
    v4 = (Microsoft::WRL::AgileRef *)(*(_QWORD *)a1 + 16LL);
    if ( v4->ptr_ )
    {
      v5 = Microsoft::WRL::AgileRef::InternalResolve(
             v4,
             &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
             (void **)&spSplashScreenUI.ptr_);
    }
    else
    {
      spSplashScreenUI.ptr_ = 0LL;
      v5 = -2147024809;
    }
    if ( v5 >= 0 )
    {
      spSharedBitmap.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharedBitmap);
      if ( CSplashScreenUIController::s_CreateSharedBitmap(hbm, &spSharedBitmap.ptr_) >= 0 )
        spSplashScreenUI.ptr_->ImageLoaded(spSplashScreenUI.ptr_, *v2, spSharedBitmap.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharedBitmap);
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSplashScreenUI);
  }
  return result;
}
