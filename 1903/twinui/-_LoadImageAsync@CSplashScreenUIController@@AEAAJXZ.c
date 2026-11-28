/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803E3580
 * Callers:
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x1803E3240 (-LoadImageW@CSplashScreenUIController@@UEAAJXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803E398C (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18008A77C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803E2058 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x1803E22C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(CSplashScreenUIController *this)
{
  int v2; // esi
  HWND__ *hwndHost; // rsi
  SPLASHSCREEN_IMAGE_TYPE imageType; // r14d
  CAgileObjectContainer *ptr; // rdi
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  CAgileObjectContainer *v8; // rcx
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> spConfiguration; // [rsp+28h] [rbp-38h] BYREF
  CSplashScreenUIController::_LoadImageAsync::__l8::<lambda_3544d064fcc90e50ebd4682c932c0b09> options; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<CAgileObjectContainer> spMarshalSplashScreenUI; // [rsp+80h] [rbp+20h] BYREF

  v2 = 0;
  if ( !this->_fLoadingImages[this->_imageType] )
  {
    spMarshalSplashScreenUI.ptr_ = 0LL;
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &spMarshalSplashScreenUI.ptr_);
    if ( v2 < 0 )
    {
      ptr = spMarshalSplashScreenUI.ptr_;
    }
    else
    {
      hwndHost = this->_hwndHost;
      imageType = this->_imageType;
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &spConfiguration,
        &this->_spConfiguration);
      ptr = spMarshalSplashScreenUI.ptr_;
      options.spMarshalSplashScreenUI = spMarshalSplashScreenUI;
      if ( spMarshalSplashScreenUI.ptr_ )
      {
        _InterlockedIncrement(&spMarshalSplashScreenUI.ptr_->_cRef);
        ptr = spMarshalSplashScreenUI.ptr_;
      }
      options.type = imageType;
      options.hwndHost = hwndHost;
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &options.spConfiguration,
        &spConfiguration);
      v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___(
             v7,
             v6,
             this->_dwTaskPoolContext,
             &options);
      if ( options.spConfiguration._Rep )
        std::_Ref_count_base::_Decref(options.spConfiguration._Rep);
      v8 = options.spMarshalSplashScreenUI.ptr_;
      if ( options.spMarshalSplashScreenUI.ptr_ )
      {
        options.spMarshalSplashScreenUI.ptr_ = 0LL;
        CAgileObjectContainer::Release(v8);
      }
      if ( v2 >= 0 )
        this->_fLoadingImages[this->_imageType] = 1;
      if ( spConfiguration._Rep )
        std::_Ref_count_base::_Decref(spConfiguration._Rep);
    }
    if ( ptr )
    {
      spMarshalSplashScreenUI.ptr_ = 0LL;
      CAgileObjectContainer::Release(ptr);
    }
  }
  return (unsigned int)v2;
}
