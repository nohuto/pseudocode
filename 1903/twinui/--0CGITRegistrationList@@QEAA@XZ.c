/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x18005E6E8
 * Callers:
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18001A788 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18001A86C (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x18001A950 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0CBamThrottleSettings@@QEAA@XZ @ 0x180028260 (--0CBamThrottleSettings@@QEAA@XZ.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x180038B64 (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x18003A150 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x18003A5C8 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x18003AAA8 (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x18003D894 (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     ??0CImmersiveShellTracingService@@QEAA@XZ @ 0x18003DD94 (--0CImmersiveShellTracingService@@QEAA@XZ.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x18003E064 (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0BroadcastDVRComponent@@QEAA@XZ @ 0x180052808 (--0BroadcastDVRComponent@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x18005D8C0 (--0TabletModeController@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x18005DCEC (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0CShellSnapComponent@@QEAA@XZ @ 0x18005E608 (--0CShellSnapComponent@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x18005F39C (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18006F894 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x18008AAF4 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x18008AC60 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0ApplicationViewFilteredCollection@@QEAA@XZ @ 0x1803C166C (--0ApplicationViewFilteredCollection@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x1800B058E (InitializeSRWLock_0.c)
 */

void __fastcall CGITRegistrationList::CGITRegistrationList(CGITRegistrationList *this)
{
  this->_spGIT.ptr_ = 0LL;
  this->_rgspCallbacks._parray = 0LL;
  this->_rgspCallbacks._celem = 0LL;
  this->_rgspCallbacks._parrayT = 0LL;
  this->_rgspCallbacks._celemCapacity = 0LL;
  InitializeSRWLock_0(&this->_lock);
}
