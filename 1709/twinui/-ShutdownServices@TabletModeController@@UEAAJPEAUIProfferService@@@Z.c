/*
 * XREFs of ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x18043B320
 * Callers:
 *     <none>
 * Callees:
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x1800A9CB8 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800B67B0 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::ShutdownServices(TabletModeController *this, IProfferService *__formal)
{
  char *v2; // rbx
  int v4; // edx
  _TP_TIMER *celem; // rcx

  v2 = (char *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callerReturnAddress + 4;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)((char *)&this->m_tmcSwitchActivity.m_activityData.m_failure.m_failureInfo.callerReturnAddress
                                                             + 4));
  v4 = *(_DWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeController,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8;
  *((_DWORD *)v2 + 2) = *((_DWORD *)v2 + 3);
  *((_DWORD *)v2 + 3) = v4 == 1;
  *((_DWORD *)v2 + 4) = 11;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
    (CSMState *)v2,
    (CSMState *)v2 + 1,
    (TabletModeState *)v2 + 2,
    (TabletModeState *)v2 + 3,
    (_TMCTRIGGER *)v2 + 4);
  celem = (_TP_TIMER *)this->m_tabletModeAvailabilityListeners._rgspCallbacks._celem;
  if ( celem )
  {
    SetThreadpoolTimer(celem, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks((PTP_TIMER)this->m_tabletModeAvailabilityListeners._rgspCallbacks._celem, 1);
    CloseThreadpoolTimer((PTP_TIMER)this->m_tabletModeAvailabilityListeners._rgspCallbacks._celem);
    this->m_tabletModeAvailabilityListeners._rgspCallbacks._celem = 0LL;
  }
  return 0LL;
}
