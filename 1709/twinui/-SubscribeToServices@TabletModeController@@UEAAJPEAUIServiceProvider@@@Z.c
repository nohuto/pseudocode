/*
 * XREFs of ?SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180073F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002098C (--$As@UIImmersiveMonitorManager@@@-$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x180030050 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?RegisterChannelSever@WindowManagementEvents@@UEAAJPEAUIWindowManagementChannelSeverEvents@@@Z @ 0x1800564D0 (-RegisterChannelSever@WindowManagementEvents@@UEAAJPEAUIWindowManagementChannelSeverEvents@@@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18005A6D0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::SubscribeToServices(
        TabletModeController *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  int v7; // eax
  unsigned int *v8; // r8
  IImmersiveSessionIdleNotification *v9; // rdx
  HRESULT (__fastcall *Register)(IImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v11; // eax
  unsigned int *v12; // r9
  IImmersiveWindowMessageNotification *v13; // r8
  HRESULT (__fastcall *v14)(IImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v15; // eax
  unsigned int *v16; // r8
  IImmersiveMonitorNotification *v17; // rdx
  HRESULT (__fastcall *v18)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // rax
  int v19; // eax
  _RTL_SRWLOCK *p_lock; // rsi
  unsigned __int64 Value; // rcx
  int v22; // eax
  WindowManagementEvents *v23; // rcx
  IWindowManagementChannelSeverEvents *v24; // rdx
  __int64 (__fastcall *v25)(WindowManagementEvents *, IWindowManagementChannelSeverEvents *); // rax
  int v26; // eax
  unsigned int v28; // edx
  HRESULT v29; // r9d
  unsigned int v30; // edx
  void *retaddr; // [rsp+58h] [rbp+28h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> monitorService; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> sessionIdleDetector; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> messageService; // [rsp+78h] [rbp+48h] BYREF

  messageService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&messageService);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&messageService);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x70u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v4);
    goto LABEL_23;
  }
  monitorService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorService);
  v6 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (void **)&monitorService);
  v5 = v6;
  if ( v6 < 0 )
  {
    v28 = 115;
LABEL_28:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v28,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v6);
    goto LABEL_22;
  }
  v6 = Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(
         &monitorService,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveMonitorManager> >)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10);
  v5 = v6;
  if ( v6 < 0 )
  {
    v28 = 116;
    goto LABEL_28;
  }
  sessionIdleDetector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sessionIdleDetector);
  v7 = serviceProvider->QueryService(
         serviceProvider,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (void **)&sessionIdleDetector);
  v5 = v7;
  if ( v7 < 0 )
  {
    v29 = v7;
    v30 = 119;
LABEL_39:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v30,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v29);
    goto LABEL_21;
  }
  v8 = (unsigned int *)(&this->gap18 + 4);
  v9 = (IImmersiveSessionIdleNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_tabletModeAvailabilityListeners._rgspCallbacks._parrayT >> 64));
  Register = sessionIdleDetector.ptr_->Register;
  if ( (char *)Register == (char *)CImmersiveSessionIdleDetector::Register )
    v11 = CImmersiveSessionIdleDetector::Register((CImmersiveSessionIdleDetector *)sessionIdleDetector.ptr_, v9, v8);
  else
    v11 = Register(sessionIdleDetector.ptr_, v9, v8);
  v5 = v11;
  if ( v11 < 0 )
  {
    v30 = 121;
LABEL_38:
    v29 = v5;
    goto LABEL_39;
  }
  v12 = (unsigned int *)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1> + 3);
  v13 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish._parrayT & -(__int64)(this != (TabletModeController *)40));
  v14 = messageService.ptr_->Register;
  if ( (char *)v14 == (char *)CImmersiveWindowMessageService::Register )
    v15 = CImmersiveWindowMessageService::Register(
            (CImmersiveWindowMessageService *)messageService.ptr_,
            0x1Au,
            v13,
            v12);
  else
    v15 = v14(messageService.ptr_, 26u, v13, v12);
  v5 = v15;
  if ( v15 < 0 )
  {
    v30 = 122;
    goto LABEL_38;
  }
  v16 = (unsigned int *)&this->gap18;
  v17 = (IImmersiveMonitorNotification *)((unsigned __int64)&this->gap60 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_tabletModeAvailabilityListeners._rgspCallbacks._parrayT >> 64));
  v18 = monitorService.ptr_->Register;
  if ( (char *)v18 == (char *)CImmersiveMonitorManager::Register )
    v19 = CImmersiveMonitorManager::Register((CImmersiveMonitorManager *)monitorService.ptr_, v17, v16);
  else
    v19 = v18(monitorService.ptr_, v17, v16);
  v5 = v19;
  if ( v19 < 0 )
  {
    v30 = 123;
    goto LABEL_38;
  }
  p_lock = &this->m_eventListeners._lock;
  Value = this->m_eventListeners._lock.Value;
  if ( Value )
  {
    p_lock->Value = 0LL;
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)Value + 16LL))(Value);
  }
  v22 = serviceProvider->QueryService(
          serviceProvider,
          &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
          &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
          (void **)&this->m_eventListeners._lock);
  v5 = v22;
  if ( v22 < 0 )
  {
    v29 = v22;
    v30 = 125;
    goto LABEL_39;
  }
  v23 = (WindowManagementEvents *)p_lock->Value;
  v24 = (IWindowManagementChannelSeverEvents *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase> & -(__int64)(this != (TabletModeController *)40));
  v25 = *(__int64 (__fastcall **)(WindowManagementEvents *, IWindowManagementChannelSeverEvents *))(*(_QWORD *)p_lock->Value
                                                                                                  + 112LL);
  if ( v25 == WindowManagementEvents::RegisterChannelSever )
    v26 = WindowManagementEvents::RegisterChannelSever(v23, v24);
  else
    v26 = v25(v23, v24);
  v5 = v26;
  if ( v26 < 0 )
  {
    v30 = 126;
    goto LABEL_38;
  }
  v5 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sessionIdleDetector);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorService);
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&messageService);
  return v5;
}
