/*
 * XREFs of ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800281D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18002CFB0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076570 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::SubscribeToServices(
        CAudioFlyoutController *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  IImmersiveShellHookNotification *v5; // r9
  HRESULT (__fastcall *Register)(IImmersiveShellHookService *, const unsigned __int64 *const, unsigned int, IImmersiveShellHookNotification *, unsigned int *); // rax
  HRESULT v7; // eax
  unsigned int *pdwCookie; // [rsp+20h] [rbp-18h]
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> shellHookService; // [rsp+48h] [rbp+10h] BYREF

  shellHookService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&shellHookService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (void **)&shellHookService);
  if ( v4 >= 0 )
  {
    v5 = (IImmersiveShellHookNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & -(__int64)(this != (CAudioFlyoutController *)24));
    pdwCookie = (unsigned int *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioFlyoutController>::IAudioFlyoutController::IUnknown::__vftable
              + 1;
    Register = shellHookService.ptr_->Register;
    if ( (char *)Register == (char *)CImmersiveShellHookService::Register )
      v7 = CImmersiveShellHookService::Register(
             (CImmersiveShellHookService *)shellHookService.ptr_,
             &prgMessages,
             3u,
             v5,
             pdwCookie);
    else
      v7 = Register(shellHookService.ptr_, &prgMessages, 3u, v5, pdwCookie);
    v4 = v7;
  }
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&shellHookService);
  return (unsigned int)v4;
}
