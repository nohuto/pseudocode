/*
 * XREFs of ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x180357A98
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062270 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180357B60 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPlaybackManager::UnregisterApplicationNotification(
        CPlaybackManager *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spService; // [rsp+40h] [rbp+8h] BYREF

  if ( this->_dwAppCookie )
  {
    spService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spService) >= 0 )
    {
      spService.ptr_->Unregister(spService.ptr_, this->_dwAppCookie);
      this->_dwAppCookie = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spService);
  }
}
