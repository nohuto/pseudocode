/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x18002909C
 * Callers:
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x180024DC4 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x180026ED0 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x1800286B4 (--0TabletModeController@@QEAA@XZ.c)
 *     ??0CShellSnapComponent@@QEAA@XZ @ 0x180028FBC (--0CShellSnapComponent@@QEAA@XZ.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18003ADA8 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0BroadcastDVRComponent@@QEAA@XZ @ 0x18003BB6C (--0BroadcastDVRComponent@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x18005FDCC (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x18005FF38 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x180062F68 (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1800733EC (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1800734D0 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x1800735B4 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0CBamThrottleSettings@@QEAA@XZ @ 0x180080770 (--0CBamThrottleSettings@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x18008E228 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x18008F45C (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x180091D24 (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x180092D8C (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x180094490 (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0ApplicationViewFilteredCollection@@QEAA@XZ @ 0x18038D70C (--0ApplicationViewFilteredCollection@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x1800B8FF2 (InitializeSRWLock_0.c)
 */

CGITRegistrationList *__fastcall CGITRegistrationList::CGITRegistrationList(CGITRegistrationList *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  InitializeSRWLock_0((PSRWLOCK)this + 1);
  return this;
}
