/*
 * XREFs of ?UnsubscribeFromServices@CActivationLayoutPreferences@@UEAAJPEAUIServiceProvider@@@Z @ 0x180194D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CActivationLayoutPreferences::UnsubscribeFromServices(
        CActivationLayoutPreferences *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spImmersiveApplicationNotificationService; // [rsp+40h] [rbp+8h] BYREF

  if ( LODWORD(this->marshaller_.ptr_) )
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
        (unsigned int)this->marshaller_.ptr_);
    LODWORD(this->marshaller_.ptr_) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplicationNotificationService);
  }
  return 0LL;
}
