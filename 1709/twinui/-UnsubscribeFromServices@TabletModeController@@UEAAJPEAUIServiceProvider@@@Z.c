/*
 * XREFs of ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18043BA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18015F488 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803F5840 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 */

__int64 __fastcall TabletModeController::UnsubscribeFromServices(
        TabletModeController *this,
        IServiceProvider *serviceProvider)
{
  unsigned __int64 Value; // rcx
  unsigned __int64 v5; // rcx
  HRESULT v6; // edx
  wil::ActivityThreadWatcher tmcSwitchActivity; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> sessionIdleDetector; // [rsp+90h] [rbp+10h] BYREF

  if ( *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> + 3) )
  {
    sessionIdleDetector.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sessionIdleDetector);
    if ( serviceProvider->QueryService(
           serviceProvider,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           (void **)&sessionIdleDetector) >= 0 )
      ((void (__fastcall *)(IImmersiveSessionIdleDetector *, _QWORD))sessionIdleDetector.ptr_->Register)(
        sessionIdleDetector.ptr_,
        *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> + 3));
    *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> + 3) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sessionIdleDetector);
  }
  if ( *(_DWORD *)&this->gap18 )
  {
    sessionIdleDetector.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sessionIdleDetector);
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *))&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10)(
           *(_QWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &sessionIdleDetector) >= 0 )
      ((void (__fastcall *)(IImmersiveSessionIdleDetector *, _QWORD))sessionIdleDetector.ptr_->Register)(
        sessionIdleDetector.ptr_,
        *(unsigned int *)&this->gap18);
    *(_DWORD *)&this->gap18 = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sessionIdleDetector);
  }
  if ( *((_DWORD *)&this->gap18 + 1) )
  {
    sessionIdleDetector.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sessionIdleDetector);
    if ( serviceProvider->QueryService(
           serviceProvider,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           (void **)&sessionIdleDetector) >= 0 )
      sessionIdleDetector.ptr_->Unregister(sessionIdleDetector.ptr_, *((unsigned int *)&this->gap18 + 1));
    *((_DWORD *)&this->gap18 + 1) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sessionIdleDetector);
  }
  Value = this->m_eventListeners._lock.Value;
  if ( Value )
  {
    (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)Value + 120LL))(
      Value,
      (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase> & -(__int64)(this != (TabletModeController *)40));
    v5 = this->m_eventListeners._lock.Value;
    if ( v5 )
    {
      this->m_eventListeners._lock.Value = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  if ( LOBYTE(this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callerReturnAddress) )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->m_lock,
      &tmcSwitchActivity);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->m_lock,
      v6);
    LOBYTE(this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callerReturnAddress) = 0;
    wil::ActivityThreadWatcher::~ActivityThreadWatcher(&tmcSwitchActivity);
  }
  if ( g_toastFactoryCookie )
  {
    CoRevokeClassObject(g_toastFactoryCookie);
    g_toastFactoryCookie = 0;
  }
  return 0LL;
}
