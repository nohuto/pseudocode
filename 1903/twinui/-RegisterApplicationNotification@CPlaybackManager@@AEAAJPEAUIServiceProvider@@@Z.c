/*
 * XREFs of ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18006274C
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062270 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::RegisterApplicationNotification(
        CPlaybackManager *this,
        IServiceProvider *pServiceProvider)
{
  int v2; // ebx
  unsigned int *p_dwAppCookie; // rsi
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> spService; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  p_dwAppCookie = &this->_dwAppCookie;
  if ( !this->_dwAppCookie )
  {
    spService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spService);
    v2 = pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spService);
    if ( v2 >= 0 )
      v2 = spService.ptr_->Register(
             spService.ptr_,
             &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification> >,
             p_dwAppCookie);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spService);
  }
  return (unsigned int)v2;
}
