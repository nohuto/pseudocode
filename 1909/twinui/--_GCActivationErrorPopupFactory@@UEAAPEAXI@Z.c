/*
 * XREFs of ??_GCActivationErrorPopupFactory@@UEAAPEAXI@Z @ 0x180121908
 * Callers:
 *     ??_ECActivationErrorPopupFactory@@WEI@EAAPEAXI@Z @ 0x1800CD890 (--_ECActivationErrorPopupFactory@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180020710 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     ??1CImmersiveShellComponentWithGITSite@@UEAA@XZ @ 0x18011386C (--1CImmersiveShellComponentWithGITSite@@UEAA@XZ.c)
 */

CActivationErrorPopupFactory *__fastcall CActivationErrorPopupFactory::`scalar deleting destructor'(
        CActivationErrorPopupFactory *this,
        char a2)
{
  *((_DWORD *)this + 37) = -1073741823;
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite((CActivationErrorPopupFactory *)((char *)this + 32));
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
