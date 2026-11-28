/*
 * XREFs of ?CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180093924
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180093638 (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x180093784 (--$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRootThumbnail_CreateInstance(
        IDCompositionDesktopDevicePartner *pDevice,
        IDCompositionTarget *pTarget,
        DCOMPOSITION_BITMAP_INTERPOLATION_MODE interpolationMode,
        const _GUID *ppv,
        void **pDevice_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  IDCompositionDesktopDevicePartner *v11; // [rsp+50h] [rbp+8h] BYREF
  IDCompositionTarget *v12; // [rsp+58h] [rbp+10h] BYREF
  DCOMPOSITION_BITMAP_INTERPOLATION_MODE v13; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spThat; // [rsp+68h] [rbp+20h] BYREF

  v13 = interpolationMode;
  v12 = pTarget;
  v11 = pDevice;
  v5 = pDevice_0;
  *pDevice_0 = 0LL;
  spThat.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThat);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CDCompRootThumbnail,IUnknown,IDCompositionDesktopDevicePartner * &,IDCompositionTarget * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &>(
         &spThat.ptr_,
         &v11,
         &v12,
         &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 98;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v6);
    goto LABEL_3;
  }
  v6 = spThat.ptr_->QueryInterface(spThat.ptr_, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 99;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThat);
  return v7;
}
