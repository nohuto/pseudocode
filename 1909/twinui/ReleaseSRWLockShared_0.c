/*
 * XREFs of ReleaseSRWLockShared_0 @ 0x1800B0AD5
 * Callers:
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180022220 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180023F60 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002A910 (-WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x18002D858 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x18002DAB0 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x18002E5C8 (-_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002FB30 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18006EA68 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ReleaseSRWLockShared_0(PSRWLOCK SRWLock)
{
  ReleaseSRWLockShared(SRWLock);
}
