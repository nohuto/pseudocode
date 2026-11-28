/*
 * XREFs of ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803F2E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800486DC (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18006778C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x1800677B0 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x1800AC13C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dfd836ec78b80cd4ee71c155120c5053___ @ 0x1803F22AC (Windows--Internal--ComTaskPool--QueueTask__lambda_dfd836ec78b80cd4ee71c155120c5053___.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803F54A8 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::OnMessage(
        TabletModeController *this,
        unsigned int uMsg,
        unsigned __int64 wParam,
        const wchar_t *lParam)
{
  char Ptr; // si
  bool v7; // zf
  unsigned __int64 v8; // rdx
  wil::details::static_lazy<TabletModeControllerTelemetry> *v9; // rcx
  wil::details::static_lazy<TabletModeControllerTelemetry> *v10; // rcx
  TabletModeControllerTelemetry *v11; // rcx
  HRESULT v12; // ebx
  unsigned int v13; // edx
  int SystemMetrics; // eax
  int v16; // esi
  char *p_celemCapacity; // rbx
  unsigned int v18; // r8d
  Windows::Internal::TaskOptions v19; // edx
  Windows::Internal::TaskApartment v20; // ecx
  HRESULT v21; // edi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> v22; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  SHELLMODE_TRIGGER_CONFIG config; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<TabletModeController> spThis; // [rsp+78h] [rbp+38h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&config,
    (_RTL_SRWLOCK *)&this->_rgPublish._celemCapacity);
  Ptr = (char)this->m_tmcSwitchActivity.m_activityData.m_lock.m_lock.Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&config);
  if ( !lParam || CompareStringW(0x7Fu, 1u, lParam, -1, L"ConvertibleSlateMode", -1) != 2 )
    return 0LL;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.cFailureCount);
  HIDWORD(this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.pszCallContext) = this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callContextOriginating.contextId;
  v7 = LODWORD(this->_rgPublish._parray) == 1;
  *(&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callContextOriginating.contextId + 1) = -1;
  this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callContextOriginating.contextId = v7;
  if ( TabletModeControllerTelemetry::IsEnabled(v9, v8) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v10,
      (void (__fastcall *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      v11,
      (CSMState)this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.cFailureCount,
      (CSMState)this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.pszCallContext,
      SHIDWORD(this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.pszCallContext),
      (TabletModeState)this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callContextOriginating.contextId,
      *((_TMCTRIGGER *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callContextOriginating.contextId
      + 1));
  }
  if ( !Ptr )
    return 0LL;
  v12 = (*((__int64 (__fastcall **)(CAutoHandle<HKEY__ *> *, SHELLMODE_TRIGGER_CONFIG *))this[-1].m_cachedModeTriggerVolatileKey._obj
         + 6))(
          &this[-1].m_cachedModeTriggerVolatileKey,
          &config);
  if ( v12 < 0 )
  {
    v13 = 246;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v12);
    return (unsigned int)v12;
  }
  if ( config == STC_FIRST )
    return 0LL;
  SystemMetrics = GetSystemMetrics(8195);
  v16 = SystemMetrics == 0;
  if ( v16 == LODWORD(this->_rgPublish._parray) )
  {
    TabletModeToast::RemoveToast();
    return 0LL;
  }
  if ( config != STC_ALWAYS_PROMPT )
  {
    if ( config == STC_NEVER_PROMPT_AND_ALWAYS_SWITCH_MODES )
    {
      v12 = (*((__int64 (__fastcall **)(CAutoHandle<HKEY__ *> *, bool, __int64))this[-1].m_cachedModeTriggerVolatileKey._obj
             + 4))(
              &this[-1].m_cachedModeTriggerVolatileKey,
              SystemMetrics == 0,
              10LL);
      if ( v12 < 0 )
      {
        v13 = 269;
        goto LABEL_8;
      }
    }
    return 0LL;
  }
  if ( LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::IImmersiveWindowMessageNotification::IUnknown::__vftable) )
    return 0LL;
  p_celemCapacity = (char *)&this[-1].m_eventListeners._rgspCallbacks._celemCapacity;
  spThis.ptr_ = (TabletModeController *)((char *)this - 120);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  v22.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)&this[-1].m_eventListeners._rgspCallbacks._celemCapacity;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v22);
  v18 = *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3);
  *(_DWORD *)&v22.gap8 = v16;
  v21 = Windows::Internal::ComTaskPool::QueueTask__lambda_dfd836ec78b80cd4ee71c155120c5053___(v20, v19, v18, &v22);
  if ( v22.__vftable )
    (*((void (__fastcall **)(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *))v22.QueryInterface
     + 2))(v22.__vftable);
  if ( v21 >= 0 )
  {
    if ( p_celemCapacity )
      (*(void (__fastcall **)(char *))(*(_QWORD *)p_celemCapacity + 16LL))(p_celemCapacity);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x109u,
    "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    v21);
  if ( p_celemCapacity )
    (*(void (__fastcall **)(char *))(*(_QWORD *)p_celemCapacity + 16LL))(p_celemCapacity);
  return (unsigned int)v21;
}
