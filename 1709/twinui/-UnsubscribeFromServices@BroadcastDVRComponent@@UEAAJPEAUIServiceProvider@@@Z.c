/*
 * XREFs of ?UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801D1D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x18003997C (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076570 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::UnsubscribeFromServices(
        BroadcastDVRComponent *this,
        IServiceProvider *pServiceProvider)
{
  _QWORD *hRegistryWait; // rax
  __int64 v5; // rcx
  HRESULT v6; // eax
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+50h] [rbp+10h] BYREF

  if ( *(_DWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8 )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spShellHookService) >= 0 )
    {
      spShellHookService.ptr_->Unregister(
        spShellHookService.ptr_,
        *(unsigned int *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8);
      *(_DWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
  }
  if ( *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> + 3) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap48 + 96LL))(*(_QWORD *)&this->gap48);
    *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> + 3) = 0;
  }
  if ( *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3) )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           (void **)&spShellHookService) >= 0 )
    {
      ((void (__fastcall *)(IImmersiveShellHookService *, _QWORD))spShellHookService.ptr_->PostShellHookMessage)(
        spShellHookService.ptr_,
        *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3));
      *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
  }
  if ( *(_DWORD *)&this->gap18 )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           (void **)&spShellHookService) >= 0 )
    {
      spShellHookService.ptr_->Unregister(spShellHookService.ptr_, *(unsigned int *)&this->gap18);
      *(_DWORD *)&this->gap18 = 0;
    }
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
  }
  BroadcastDVRComponent::UnregisterHotkeysCurrentThread((BroadcastDVRComponent *)((char *)this - 56));
  hRegistryWait = this->_hRegistryWait;
  if ( hRegistryWait )
    hRegistryWait[9] = 0LL;
  v5 = *(_QWORD *)&this->gapF0;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x33Cu,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v6);
  }
  return 0LL;
}
