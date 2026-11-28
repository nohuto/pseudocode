/*
 * XREFs of ??1CThreadUseDetector@@QEAA@XZ @ 0x180096B50
 * Callers:
 *     _CImmersiveMonitorManager::_ReconcileMonitors_::_1_::dtor$0 @ 0x180075862 (_CImmersiveMonitorManager--_ReconcileMonitors_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::SetChromeManagerReference_::_1_::dtor$0 @ 0x180188C66 (_EnterpriseChromeServiceProvider--SetChromeManagerReference_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow_::_1_::dtor$0 @ 0x180189137 (_EnterpriseChromeServiceProvider--TryMoveForegroundToBadgeWindow_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::Destroy_::_1_::dtor$0 @ 0x180189CC9 (_EnterpriseChromeManager--Destroy_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::OnApplicationViewChanged_::_1_::dtor$0 @ 0x18018A0FF (_EnterpriseChromeManager--OnApplicationViewChanged_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::WinEventProc_::_1_::dtor$0 @ 0x18018A55D (_EnterpriseChromeManager--WinEventProc_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::PerformDelayedInitialization_::_1_::dtor$0 @ 0x18024F5C4 (_CImmersiveMonitorManager--PerformDelayedInitialization_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$0 @ 0x18024FB27 (_CImmersiveMonitorManager--PublishServices_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::SubscribeToServices_::_1_::dtor$0 @ 0x180250B1F (_CImmersiveMonitorManager--SubscribeToServices_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::s_RetryReconciliationTimerProc_::_1_::dtor$0 @ 0x180251A05 (_CImmersiveMonitorManager--s_RetryReconciliationTimerProc_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::Register_::_1_::dtor$0 @ 0x180398427 (_CImmersiveWindowMessageService--Register_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RegisterMsgArray_::_1_::dtor$0 @ 0x180398584 (_CImmersiveWindowMessageService--RegisterMsgArray_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$0 @ 0x1803987F4 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestPointerDeviceNotification_::_1_::dtor$0 @ 0x180398A2C (_CImmersiveWindowMessageService--RequestPointerDeviceNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestPowerSettingNotification_::_1_::dtor$0 @ 0x180398BBD (_CImmersiveWindowMessageService--RequestPowerSettingNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestWTSSessionNotification_::_1_::dtor$0 @ 0x180398D34 (_CImmersiveWindowMessageService--RequestWTSSessionNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::Unregister_::_1_::dtor$0 @ 0x180398EE8 (_CImmersiveWindowMessageService--Unregister_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestHotkeys_::_1_::dtor$0 @ 0x18039909F (_CImmersiveWindowMessageService--UnrequestHotkeys_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestPowerSettingNotification_::_1_::dtor$0 @ 0x180399235 (_CImmersiveWindowMessageService--UnrequestPowerSettingNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestWTSSessionNotification_::_1_::dtor$0 @ 0x1803993BC (_CImmersiveWindowMessageService--UnrequestWTSSessionNotification_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CThreadUseDetector::~CThreadUseDetector(LPCRITICAL_SECTION *this)
{
  if ( *((int *)this + 2) >= 0 )
    LeaveCriticalSection(*this);
}
