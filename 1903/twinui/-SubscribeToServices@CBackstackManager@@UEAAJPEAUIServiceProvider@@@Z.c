/*
 * XREFs of ?SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::SubscribeToServices(CBackstackManager *this, IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spImmersiveApplicationNotificationService; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IAppSwitcherNotification>);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveApplicationManager,
         &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         (void **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IAppSwitcherNotification>);
  if ( v4 >= 0 )
  {
    spImmersiveApplicationNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplicationNotificationService);
    v4 = pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spImmersiveApplicationNotificationService);
    if ( v4 >= 0 )
      v4 = spImmersiveApplicationNotificationService.ptr_->Register(
             spImmersiveApplicationNotificationService.ptr_,
             (IImmersiveApplicationNotification *)((unsigned __int64)&this->gap50 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._appLayoutsOnSuspend >> 64)),
             (unsigned int *)&this->gap78);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplicationNotificationService);
  }
  return (unsigned int)v4;
}
