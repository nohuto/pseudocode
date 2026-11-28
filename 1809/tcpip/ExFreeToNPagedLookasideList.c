/*
 * XREFs of ExFreeToNPagedLookasideList @ 0x1C0172CE8
 * Callers:
 *     EQoSpDereferenceFlowUnit @ 0x1C0173DFC (EQoSpDereferenceFlowUnit.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C0175048 (WfpFreeToNPagedLookAsideList.c)
 *     WfpSysTimerQueuePassiveCallback @ 0x1C01753E8 (WfpSysTimerQueuePassiveCallback.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C0197204 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPSecCleanupRecvTunnelDatagramContext @ 0x1C019E6E8 (IPSecCleanupRecvTunnelDatagramContext.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C019E724 (IPSecCleanupSendTunnelDatagramContext.c)
 *     IdpCreateStateEntry @ 0x1C019FF34 (IdpCreateStateEntry.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BD20C (BLFlushBatchOpContextEx.c)
 *     EQoSHkeAcquireQoS @ 0x1C022C1B0 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

void __stdcall ExFreeToNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside, PVOID Entry)
{
  ++Lookaside->L.TotalFrees;
  if ( ExQueryDepthSList(&Lookaside->L.ListHead) < Lookaside->L.Depth )
  {
    ExpInterlockedPushEntrySList(&Lookaside->L.ListHead, (PSLIST_ENTRY)Entry);
  }
  else
  {
    ++Lookaside->L.FreeMisses;
    ((void (__fastcall *)(PVOID))Lookaside->L.FreeEx)(Entry);
  }
}
