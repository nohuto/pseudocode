/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x1803ACC70
 * Callers:
 *     ??0CAppCrusher@@QEAA@XZ @ 0x1800B2CD0 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x1800D002C (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x180124A40 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x18020E88C (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0CBandWorkArea@@QEAA@W4ZBID@@@Z @ 0x180232888 (--0CBandWorkArea@@QEAA@W4ZBID@@@Z.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18024D440 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x18024D52C (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18024D708 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x180252234 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x180285CBC (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x1802E1D74 (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x1802E2494 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x1802EE110 (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1802EF904 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x18032E6F8 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0ApplicationViewFilteredCollection@@QEAA@XZ @ 0x18033EDF0 (--0ApplicationViewFilteredCollection@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x18036E94C (--0TabletModeController@@QEAA@XZ.c)
 *     ??0CImmersiveShellTracingService@@QEAA@XZ @ 0x18037DAA4 (--0CImmersiveShellTracingService@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x180059750 (InitializeSRWLock_0.c)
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
