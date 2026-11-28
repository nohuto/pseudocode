/*
 * XREFs of ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180432954
 * Callers:
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804328CC (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::FindApplication(
        IUnknown *pImmersiveShell,
        HWND__ *hwnd,
        IImmersiveApplication **ppApp)
{
  int v6; // ebx
  IServiceProvider *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spAppArrayService; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+50h] [rbp+18h] BYREF

  *ppApp = 0LL;
  spServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
  v6 = pImmersiveShell->QueryInterface(
         pImmersiveShell,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         (void **)&spServiceProvider);
  if ( v6 >= 0 )
  {
    spAppArrayService.ptr_ = 0LL;
    ptr = spServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppArrayService);
    v6 = ptr->QueryService(
           ptr,
           (const _GUID *)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           (void **)&spAppArrayService.ptr_);
    if ( v6 >= 0 )
      v6 = spAppArrayService.ptr_->GetApplicationByWindow(spAppArrayService.ptr_, hwnd, ppApp);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppArrayService);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
  return (unsigned int)v6;
}
