/*
 * XREFs of ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180093638
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEAPEAVCSwitchThumbnailDeviceManager@@@Z @ 0x1800932DC (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LoadThemeData@CSwitchThumbnailFactory@@AEAAJXZ @ 0x180093554 (-_LoadThemeData@CSwitchThumbnailFactory@@AEAAJXZ.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x18009372C (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180093924 (-CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarge.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::RuntimeClassInitialize(
        CSwitchThumbnailFactory *this,
        HWND__ *hwndDestination,
        DCOMPOSITION_BITMAP_INTERPOLATION_MODE interpolationMode,
        ISwitchThumbnailDeviceManager *pDeviceManager)
{
  HRESULT ThemeData; // ebx
  IDCompositionDesktopDevicePartner *v9; // rbx
  IDCompositionTarget *ptr; // rbx
  IDCompositionDesktopDevicePartner *v11; // rax
  const _GUID *v12; // r9
  __int64 result; // rax
  unsigned int v14; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]

  ThemeData = CSwitchThumbnailFactory::_LoadThemeData(this);
  if ( ThemeData < 0 )
  {
    v14 = 318;
  }
  else
  {
    v9 = pDeviceManager->GetDevice(pDeviceManager);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spTarget);
    ThemeData = v9->CreateTargetForHwnd(v9, hwndDestination, 1, &this->_spTarget.ptr_);
    if ( ThemeData < 0 )
    {
      v14 = 319;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spVisualRoot);
      ptr = this->_spTarget.ptr_;
      v11 = pDeviceManager->GetDevice(pDeviceManager);
      ThemeData = CRootThumbnail_CreateInstance(v11, ptr, interpolationMode, v12, (void **)&this->_spVisualRoot.ptr_);
      if ( ThemeData >= 0 )
      {
        Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(
          (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> > *)&this->_spDeviceManager,
          (Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *)pDeviceManager);
        result = 0LL;
        this->_hwndDestination = hwndDestination;
        return result;
      }
      v14 = 320;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
    ThemeData);
  return (unsigned int)ThemeData;
}
