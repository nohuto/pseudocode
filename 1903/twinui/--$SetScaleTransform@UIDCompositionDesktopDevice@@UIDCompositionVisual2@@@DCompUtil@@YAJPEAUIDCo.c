/*
 * XREFs of ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z @ 0x180098A68
 * Callers:
 *     ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x180098984 (-_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z.c)
 *     ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z @ 0x1801EBEC0 (-CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(
        IDCompositionDesktopDevice *pDevice,
        IDCompositionVisual2 *pVisual,
        float scaleX,
        float scaleY)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> spScale; // [rsp+60h] [rbp+8h] BYREF

  spScale.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScale);
  v6 = pDevice->CreateScaleTransform(pDevice, (IDCompositionScaleTransform **)&spScale);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))spScale.ptr_->SetScaleX)(spScale.ptr_);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))spScale.ptr_->SetScaleY)(spScale.ptr_);
      if ( v6 >= 0 )
        v6 = pVisual->SetTransform(pVisual, spScale.ptr_);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spScale);
  return (unsigned int)v6;
}
