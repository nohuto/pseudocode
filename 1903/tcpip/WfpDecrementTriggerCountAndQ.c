/*
 * XREFs of WfpDecrementTriggerCountAndQ @ 0x1C0166C0C
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1C00823B0 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0082440 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C01673B4 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C01679C4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0167F60 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpVpnHandleFlowDelete @ 0x1C0169154 (WfpVpnHandleFlowDelete.c)
 *     WfpVpnNrptDpcHandler @ 0x1C0169570 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnResetFlowCounts @ 0x1C0169A68 (WfpVpnResetFlowCounts.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C0169B78 (WfpVpnResetNrptTriggerInternal.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0169CCC (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpDecrementTriggerCountAndQ(__int64 a1, __int64 a2, char a3)
{
  struct _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  if ( !a3 )
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v6);
  *(_DWORD *)(a2 + 32) = --globalTriggerCount;
  FwppLogVpnEvent(a2);
  if ( !globalTriggerCount )
  {
    qword_1C020E838 = MEMORY[0xFFFFF78000000008];
    WfpVpnStartDisconnectDebounceTimer();
  }
  if ( !a3 )
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v6);
  return 0LL;
}
