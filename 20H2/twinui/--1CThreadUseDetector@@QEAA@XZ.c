/*
 * XREFs of ??1CThreadUseDetector@@QEAA@XZ @ 0x18012C600
 * Callers:
 *     _CImmersiveWindowMessageService::RequestWTSSessionNotification_::_1_::dtor$0 @ 0x1800DC346 (_CImmersiveWindowMessageService--RequestWTSSessionNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestHotkeys_::_1_::dtor$0 @ 0x1800DC760 (_CImmersiveWindowMessageService--UnrequestHotkeys_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$0 @ 0x1800DE41F (_CImmersiveMonitorManager--PublishServices_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$0 @ 0x1800DE628 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::SetChromeManagerReference_::_1_::dtor$0 @ 0x1801DECE3 (_EnterpriseChromeServiceProvider--SetChromeManagerReference_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow_::_1_::dtor$0 @ 0x1801DF084 (_EnterpriseChromeServiceProvider--TryMoveForegroundToBadgeWindow_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::Destroy_::_1_::dtor$0 @ 0x1801DFB96 (_EnterpriseChromeManager--Destroy_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::OnApplicationViewChanged_::_1_::dtor$0 @ 0x1801E002C (_EnterpriseChromeManager--OnApplicationViewChanged_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::WinEventProc_::_1_::dtor$0 @ 0x1801E04B2 (_EnterpriseChromeManager--WinEventProc_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::s_RetryReconciliationTimerProc_::_1_::dtor$0 @ 0x1802AA1E2 (_CImmersiveMonitorManager--s_RetryReconciliationTimerProc_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RegisterMsgArray_::_1_::dtor$0 @ 0x1803C9A9D (_CImmersiveWindowMessageService--RegisterMsgArray_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestPowerSettingNotification_::_1_::dtor$0 @ 0x1803C9C97 (_CImmersiveWindowMessageService--UnrequestPowerSettingNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestWTSSessionNotification_::_1_::dtor$0 @ 0x1803C9E2E (_CImmersiveWindowMessageService--UnrequestWTSSessionNotification_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CThreadUseDetector::~CThreadUseDetector(LPCRITICAL_SECTION *this)
{
  if ( *((int *)this + 2) >= 0 )
    LeaveCriticalSection(*this);
}
