/*
 * XREFs of ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18043D12C
 * Callers:
 *     wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___ @ 0x180321024 (wil--ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18043D2C4 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 *     ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z @ 0x18043F020 (-CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this)
{
  HRESULT VisualFromBitmap; // eax
  IDCompositionVisual *ptr; // rbx
  HRESULT v4; // eax
  HRESULT v5; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionVisual> iconVisual; // [rsp+60h] [rbp+8h] BYREF
  Windows::Foundation::Size imageSize; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+70h] [rbp+18h] BYREF

  if ( !this->_bitmap.ptr_ )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x6Du,
      "shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      -2147023728);
    __debugbreak();
  }
  iconVisual.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&iconVisual);
  VisualFromBitmap = ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
                       &this->_imageLoader,
                       this->_bitmap.ptr_,
                       &this->_imageSize,
                       &iconVisual.ptr_);
  if ( VisualFromBitmap < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x72u,
      "shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      VisualFromBitmap);
    __debugbreak();
  }
  imageSize.Width = (float)this->_imageSize.cx;
  imageSize.Height = (float)this->_imageSize.cy;
  this->_layout._Ptr->SetImageSize(this->_layout._Ptr, &imageSize);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_bitmap);
  ptr = iconVisual.ptr_;
  v4 = iconVisual.ptr_->SetBitmapInterpolationMode(iconVisual.ptr_, DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x7Cu,
      "shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v4);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_lock.SRWLock_);
  v5 = this->_rootVisual.ptr_->AddVisual(this->_rootVisual.ptr_, ptr, 1, this->_backgroundVisual.ptr_);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x80u,
      "shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v5);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&this->_iconVisual, &iconVisual);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&iconVisual);
}
