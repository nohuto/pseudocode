/*
 * XREFs of ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800C9BAC
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEAPEAVCSwitchThumbnailDeviceManager@@@Z @ 0x1800E634C (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LoadThemeData@CSwitchThumbnailFactory@@AEAAJXZ @ 0x1800C9C9C (-_LoadThemeData@CSwitchThumbnailFactory@@AEAAJXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E3A20 (-CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarge.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E3BCC (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
    v14 = 304;
  }
  else
  {
    v9 = pDeviceManager->GetDevice(pDeviceManager);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTarget);
    ThemeData = v9->CreateTargetForHwnd(v9, hwndDestination, 1, &this->_spTarget.ptr_);
    if ( ThemeData < 0 )
    {
      v14 = 305;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease(&this->_spVisualRoot);
      ptr = this->_spTarget.ptr_;
      v11 = pDeviceManager->GetDevice(pDeviceManager);
      ThemeData = CRootThumbnail_CreateInstance(v11, ptr, interpolationMode, v12, (void **)&this->_spVisualRoot.ptr_);
      if ( ThemeData >= 0 )
      {
        Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
          (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spDeviceManager,
          (IAppLayoutItem *)pDeviceManager);
        result = 0LL;
        this->_hwndDestination = hwndDestination;
        return result;
      }
      v14 = 306;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
    ThemeData);
  return (unsigned int)ThemeData;
}
