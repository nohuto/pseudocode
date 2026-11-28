/*
 * XREFs of ??1CThreadUseDetector@@QEAA@XZ @ 0x180129E2C
 * Callers:
 *     _CImmersiveWindowMessageService::RequestWTSSessionNotification_::_1_::dtor$0 @ 0x1800D8DC6 (_CImmersiveWindowMessageService--RequestWTSSessionNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestHotkeys_::_1_::dtor$0 @ 0x1800D9280 (_CImmersiveWindowMessageService--UnrequestHotkeys_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::PublishServices_::_1_::dtor$0 @ 0x1800DACEF (_CImmersiveMonitorManager--PublishServices_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$0 @ 0x1800DAEF8 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::SetChromeManagerReference_::_1_::dtor$0 @ 0x1801DC743 (_EnterpriseChromeServiceProvider--SetChromeManagerReference_--_1_--dtor$0.c)
 *     _EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow_::_1_::dtor$0 @ 0x1801DCAE4 (_EnterpriseChromeServiceProvider--TryMoveForegroundToBadgeWindow_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::Destroy_::_1_::dtor$0 @ 0x1801DD5F6 (_EnterpriseChromeManager--Destroy_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::OnApplicationViewChanged_::_1_::dtor$0 @ 0x1801DDA8C (_EnterpriseChromeManager--OnApplicationViewChanged_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::WinEventProc_::_1_::dtor$0 @ 0x1801DDF12 (_EnterpriseChromeManager--WinEventProc_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::s_RetryReconciliationTimerProc_::_1_::dtor$0 @ 0x1802A9682 (_CImmersiveMonitorManager--s_RetryReconciliationTimerProc_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RegisterMsgArray_::_1_::dtor$0 @ 0x1803C922D (_CImmersiveWindowMessageService--RegisterMsgArray_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestPowerSettingNotification_::_1_::dtor$0 @ 0x1803C9427 (_CImmersiveWindowMessageService--UnrequestPowerSettingNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestWTSSessionNotification_::_1_::dtor$0 @ 0x1803C95BE (_CImmersiveWindowMessageService--UnrequestWTSSessionNotification_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CThreadUseDetector::~CThreadUseDetector(LPCRITICAL_SECTION *this)
{
  if ( *((int *)this + 2) >= 0 )
    LeaveCriticalSection(*this);
}
