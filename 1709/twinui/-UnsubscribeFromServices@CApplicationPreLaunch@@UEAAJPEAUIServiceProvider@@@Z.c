/*
 * XREFs of ?UnsubscribeFromServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x18038A7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::UnsubscribeFromServices(
        CApplicationPreLaunch *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spApplicationNotificationService; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)&this->gap18 )
  {
    spApplicationNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spApplicationNotificationService) >= 0 )
      spApplicationNotificationService.ptr_->Unregister(
        spApplicationNotificationService.ptr_,
        *(unsigned int *)&this->gap18);
    *(_DWORD *)&this->gap18 = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationNotificationService);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  return 0LL;
}
