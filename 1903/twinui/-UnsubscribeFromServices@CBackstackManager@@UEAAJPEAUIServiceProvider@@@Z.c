/*
 * XREFs of ?UnsubscribeFromServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18017B530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::UnsubscribeFromServices(
        CBackstackManager *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spImmersiveApplicationNotificationService; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)&this->gap78 )
  {
    spImmersiveApplicationNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplicationNotificationService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spImmersiveApplicationNotificationService) >= 0 )
      spImmersiveApplicationNotificationService.ptr_->Unregister(
        spImmersiveApplicationNotificationService.ptr_,
        *(unsigned int *)&this->gap78);
    *(_DWORD *)&this->gap78 = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplicationNotificationService);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IAppSwitcherNotification>);
  return 0LL;
}
