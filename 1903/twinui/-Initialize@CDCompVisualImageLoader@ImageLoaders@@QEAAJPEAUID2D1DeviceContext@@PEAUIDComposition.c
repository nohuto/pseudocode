/*
 * XREFs of ?Initialize@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18043F33C
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18043C918 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_18043C918.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::Initialize(
        ImageLoaders::CDCompVisualImageLoader *this,
        ID2D1DeviceContext *pD2D1DeviceContext,
        IDCompositionDevice *pDevice)
{
  int Instance; // eax
  unsigned int v7; // ebp
  IImmersiveWindowManager *ptr; // rax
  IImmersiveWindowManager *v10; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v12; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&this->_wicImagingFactory.ptr_);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    ptr = (IImmersiveWindowManager *)this->_d2d1DeviceContext.ptr_;
    if ( ptr != (IImmersiveWindowManager *)pD2D1DeviceContext )
    {
      if ( pD2D1DeviceContext )
      {
        pD2D1DeviceContext->AddRef(pD2D1DeviceContext);
        ptr = (IImmersiveWindowManager *)this->_d2d1DeviceContext.ptr_;
      }
      v12.ptr_ = ptr;
      this->_d2d1DeviceContext.ptr_ = pD2D1DeviceContext;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    v10 = (IImmersiveWindowManager *)this->_dCompDevice.ptr_;
    if ( v10 != (IImmersiveWindowManager *)pDevice )
    {
      if ( pDevice )
      {
        pDevice->AddRef(pDevice);
        v10 = (IImmersiveWindowManager *)this->_dCompDevice.ptr_;
      }
      v12.ptr_ = v10;
      this->_dCompDevice.ptr_ = pDevice;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x14u,
      "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      Instance);
    return v7;
  }
}
