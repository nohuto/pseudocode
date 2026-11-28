/*
 * XREFs of ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803E2FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803E398C (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenUIController::ImageLoaded(
        CSplashScreenUIController *this,
        int ssit,
        ISharedBitmap *pSharedBitmap)
{
  int v3; // r9d
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v6; // rdi

  v3 = 0;
  v6 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)(&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenUI,IDuiElementProvider>::ISplashScreenUI::IUnknown::__vftable
                                                         + ssit);
  if ( !v6[10].ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6 + 10);
    v3 = pSharedBitmap->QueryInterface(pSharedBitmap, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, (void **)&v6[10].ptr_);
    if ( v3 >= 0 )
      return (unsigned int)CSplashScreenUIController::_UpdateImage(this);
  }
  return (unsigned int)v3;
}
