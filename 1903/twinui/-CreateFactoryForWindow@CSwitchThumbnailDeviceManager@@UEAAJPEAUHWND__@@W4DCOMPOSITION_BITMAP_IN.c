/*
 * XREFs of ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800930C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18002E4C4 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEAPEAVCSwitchThumbnailDeviceManager@@@Z @ 0x1800932DC (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERP.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchThumbnailDeviceManager::CreateFactoryForWindow(
        CSwitchThumbnailDeviceManager *this,
        HWND__ *hwndDestination,
        DCOMPOSITION_BITMAP_INTERPOLATION_MODE interpolationMode,
        ISwitchThumbnailFactory **ppFactory)
{
  CSwitchThumbnailDeviceManager *v6; // rsi
  int v7; // ebx
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory> spThis; // [rsp+60h] [rbp+8h] BYREF
  HWND__ *v10; // [rsp+68h] [rbp+10h] BYREF
  DCOMPOSITION_BITMAP_INTERPOLATION_MODE v11; // [rsp+70h] [rbp+18h] BYREF
  CSwitchThumbnailDeviceManager *v12; // [rsp+78h] [rbp+20h] BYREF

  v11 = interpolationMode;
  v10 = hwndDestination;
  *ppFactory = 0LL;
  v6 = (CSwitchThumbnailDeviceManager *)((char *)this - 88);
  v7 = CSwitchThumbnailDeviceManager::_EnsureDevice((CSwitchThumbnailDeviceManager *)((char *)this - 88));
  if ( v7 >= 0 )
  {
    spThis.ptr_ = 0LL;
    v12 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager *>(
           &spThis.ptr_,
           &v10,
           &v11,
           &v12);
    if ( v7 >= 0 )
    {
      v7 = spThis.ptr_->QueryInterface(spThis.ptr_, &GUID_3bb2b41c_a03f_4e91_87af_46a21b23a806, (void **)ppFactory);
      if ( v7 >= 0 )
        ++LODWORD(this->_spWAM.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
  }
  return (unsigned int)v7;
}
