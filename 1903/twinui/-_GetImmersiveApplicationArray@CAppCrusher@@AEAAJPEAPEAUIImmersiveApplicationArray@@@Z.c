/*
 * XREFs of ?_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18012CC74
 * Callers:
 *     ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x18012A880 (-CloseAllApps@CAppCrusher@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_GetImmersiveApplicationArray(CAppCrusher *this, IImmersiveApplicationArray **ppArray)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spImmAppArrayService; // [rsp+30h] [rbp+8h] BYREF

  *ppArray = 0LL;
  spImmAppArrayService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppArrayService);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_ImmersiveApplicationArrayService,
              &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
              (void **)&spImmAppArrayService.ptr_);
  if ( Service >= 0 )
    Service = spImmAppArrayService.ptr_->GetImmersiveApplicationArray(spImmAppArrayService.ptr_, ppArray);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppArrayService);
  return (unsigned int)Service;
}
