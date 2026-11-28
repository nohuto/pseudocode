/*
 * XREFs of WfpDecrementTriggerCountAndQ @ 0x1C01315EC
 * Callers:
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0003AE8 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0003BDC (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0131CD8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C0132274 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C01327BC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpVpnHandleFlowDelete @ 0x1C0133BF8 (WfpVpnHandleFlowDelete.c)
 *     WfpVpnNrptDpcHandler @ 0x1C0133FB0 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnResetFlowCounts @ 0x1C0134434 (WfpVpnResetFlowCounts.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C01344F4 (WfpVpnResetNrptTriggerInternal.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0134648 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpDecrementTriggerCountAndQ(__int64 a1, __int64 a2, char a3)
{
  struct _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v6);
  *(_DWORD *)(a2 + 32) = --globalTriggerCount;
  FwppLogVpnEvent(a2);
  if ( !globalTriggerCount )
  {
    qword_1C01ECD40 = MEMORY[0xFFFFF78000000008];
    WfpVpnStartDisconnectDebounceTimer();
  }
  if ( !a3 )
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v6);
  return 0LL;
}
