/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x1800544C8
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18002FE28 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x1800536B0 (--0TabletModeController@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x180053ADC (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0CShellSnapComponent@@QEAA@XZ @ 0x1800543E8 (--0CShellSnapComponent@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x1800551A4 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x180059F4C (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180060140 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x18006040C (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180062270 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180062354 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x180062438 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0BroadcastDVRComponent@@QEAA@XZ @ 0x180064254 (--0BroadcastDVRComponent@@QEAA@XZ.c)
 *     ??0CBamThrottleSettings@@QEAA@XZ @ 0x180070550 (--0CBamThrottleSettings@@QEAA@XZ.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x18007CE04 (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x18007DB30 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x18007DFC8 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x1800817C4 (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     ??0CImmersiveShellTracingService@@QEAA@XZ @ 0x180081CC4 (--0CImmersiveShellTracingService@@QEAA@XZ.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x180081F94 (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0ApplicationViewFilteredCollection@@QEAA@XZ @ 0x1803C064C (--0ApplicationViewFilteredCollection@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x1800B242E (InitializeSRWLock_0.c)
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
