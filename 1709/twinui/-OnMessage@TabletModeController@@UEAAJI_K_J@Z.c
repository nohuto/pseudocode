/*
 * XREFs of ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18043ABF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UITabletModeController@@UITabletModeControllerPriv@@UIImmersiveWindowMessageNotification@@UIPrivilegedOperationsConsumer@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@UIWindowManagementChannelSeverEvents@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800774C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800774C0.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x1800A9CB8 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800B67B0 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___ @ 0x180439FD8 (Windows--Internal--ComTaskPool--QueueTask__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x18043CD3C (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::OnMessage(
        TabletModeController *this,
        unsigned int uMsg,
        unsigned __int64 wParam,
        const wchar_t *lParam)
{
  char m_pCopy; // si
  int celemCapacity; // edx
  int SystemMetrics; // eax
  int v9; // esi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase> *v10; // rbx
  unsigned int v11; // r8d
  Windows::Internal::TaskOptions v12; // edx
  Windows::Internal::TaskApartment v13; // ecx
  HRESULT v14; // edi
  void (*v15)(void); // rax
  __int64 (__fastcall *v16)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase> *); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase> *); // rax
  HRESULT v19; // eax
  unsigned int v20; // ebx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> v21; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  SHELLMODE_TRIGGER_CONFIG config; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<TabletModeController> spThis; // [rsp+78h] [rbp+38h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&config,
    (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>);
  m_pCopy = (char)this->m_tmcSwitchActivity.m_sharedActivityData.m_pCopy;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&config);
  if ( !lParam )
    return 0LL;
  if ( CompareStringW(0x7Fu, 1u, lParam, -1, L"ConvertibleSlateMode", -1) != 2 )
    return 0LL;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.cFailureCount);
  celemCapacity = this->_rgPublish._celemCapacity;
  HIDWORD(this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.pszCallContext) = this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callContextOriginating.contextId;
  this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callContextOriginating.contextId = celemCapacity == 1;
  *(&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callContextOriginating.contextId + 1) = -1;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
    (CSMState *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.cFailureCount,
    (CSMState *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.pszCallContext,
    (TabletModeState *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.pszCallContext + 1,
    (TabletModeState *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callContextOriginating,
    (_TMCTRIGGER *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callContextOriginating.contextId
  + 1);
  if ( !m_pCopy )
    return 0LL;
  (*((void (__fastcall **)(CAutoHandle<HKEY__ *> *, SHELLMODE_TRIGGER_CONFIG *))this[-1].m_cachedModeTriggerVolatileKey._obj
   + 6))(
    &this[-1].m_cachedModeTriggerVolatileKey,
    &config);
  if ( config == STC_FIRST )
    return 0LL;
  SystemMetrics = GetSystemMetrics(8195);
  v9 = SystemMetrics == 0;
  if ( v9 == LODWORD(this->_rgPublish._celemCapacity) )
  {
    TabletModeToast::RemoveToast();
    return 0LL;
  }
  if ( config != STC_ALWAYS_PROMPT )
  {
    if ( config == STC_NEVER_PROMPT_AND_ALWAYS_SWITCH_MODES )
    {
      v19 = (*((__int64 (__fastcall **)(CAutoHandle<HKEY__ *> *, bool, __int64))this[-1].m_cachedModeTriggerVolatileKey._obj
             + 4))(
              &this[-1].m_cachedModeTriggerVolatileKey,
              SystemMetrics == 0,
              10LL);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x111u,
          "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          v19);
        return v20;
      }
    }
    return 0LL;
  }
  if ( LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::IImmersiveSessionIdleNotification::IUnknown::__vftable) )
    return 0LL;
  v10 = (TabletModeController *)((char *)this - 120);
  spThis.ptr_ = (TabletModeController *)((char *)this - 120);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
  v21.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)&this[-1].m_windowManagementEvents;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v21);
  v11 = HIDWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::IImmersiveWindowMessageNotification::IUnknown::__vftable);
  *(_DWORD *)&v21.gap8 = v9;
  v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___(v13, v12, v11, &v21);
  if ( v21.__vftable )
  {
    v15 = (void (*)(void))*((_QWORD *)v21.QueryInterface + 2);
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase> *)v21.__vftable);
    else
      v15();
  }
  if ( v14 >= 0 )
  {
    if ( v10 )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase> *))v10->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Release(v10);
      else
        Release(v10);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x10Du,
    "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    v14);
  if ( v10 )
  {
    v16 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase> *))v10->Release;
    if ( v16 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Release(v10);
    else
      v16(v10);
  }
  return (unsigned int)v14;
}
