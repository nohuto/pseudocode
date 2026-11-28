/*
 * XREFs of ??1CThreadUseDetector@@QEAA@XZ @ 0x18012ADD8
 * Callers:
 *     _CImmersiveWindowMessageService::Register_::_1_::dtor$0 @ 0x1800DFAA0 (_CImmersiveWindowMessageService--Register_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$0 @ 0x1800DFD01 (_CImmersiveMonitorManager--PublishServices_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestWTSSessionNotification_::_1_::dtor$0 @ 0x1800DFD4D (_CImmersiveWindowMessageService--RequestWTSSessionNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$0 @ 0x1800E0504 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestHotkeys_::_1_::dtor$0 @ 0x1800E054C (_CImmersiveWindowMessageService--UnrequestHotkeys_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::SetChromeManagerReference_::_1_::dtor$0 @ 0x1801FA162 (_EnterpriseChromeServiceProvider--SetChromeManagerReference_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow_::_1_::dtor$0 @ 0x1801FA503 (_EnterpriseChromeServiceProvider--TryMoveForegroundToBadgeWindow_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::Destroy_::_1_::dtor$0 @ 0x1801FB0B5 (_EnterpriseChromeManager--Destroy_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::OnApplicationViewChanged_::_1_::dtor$0 @ 0x1801FB53B (_EnterpriseChromeManager--OnApplicationViewChanged_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::WinEventProc_::_1_::dtor$0 @ 0x1801FB9C1 (_EnterpriseChromeManager--WinEventProc_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::s_RetryReconciliationTimerProc_::_1_::dtor$0 @ 0x1802D9051 (_CImmersiveMonitorManager--s_RetryReconciliationTimerProc_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RegisterMsgArray_::_1_::dtor$0 @ 0x1804025DC (_CImmersiveWindowMessageService--RegisterMsgArray_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestPowerSettingNotification_::_1_::dtor$0 @ 0x1804027E6 (_CImmersiveWindowMessageService--UnrequestPowerSettingNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestWTSSessionNotification_::_1_::dtor$0 @ 0x18040297F (_CImmersiveWindowMessageService--UnrequestWTSSessionNotification_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CThreadUseDetector::~CThreadUseDetector(LPCRITICAL_SECTION *this)
{
  if ( *((int *)this + 2) >= 0 )
    LeaveCriticalSection(*this);
}
