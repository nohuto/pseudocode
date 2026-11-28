/*
 * XREFs of WfpAcquireSpinLock @ 0x1C00DE3BC
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 *     IPSecBfeStateChangeCallback @ 0x1C00DE270 (IPSecBfeStateChangeCallback.c)
 *     IPSecProcessBfeStopNotification @ 0x1C00DE328 (IPSecProcessBfeStopNotification.c)
 *     WfpCompleteOrderEntry @ 0x1C0155C74 (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C0155D20 (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C0155E30 (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x1C0155EF0 (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x1C0156914 (WfpRefOrderEntry.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C0164060 (WfpAlepAuthorizeSendCompletion.c)
 *     IdpCheckAndFireStartEvent @ 0x1C01A0680 (IdpCheckAndFireStartEvent.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C02486F8 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0248F08 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024AE50 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C024AFD0 (IPSecServiceWorkItems.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C024CC3C (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C024CCF0 (IPSecDerefOutstandingUpcall.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0252C70 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireSpinLock(KSPIN_LOCK *a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rcx

  CurrentIrql = KeGetCurrentIrql();
  KeAcquireInStackQueuedSpinLock(a1, a2);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v3 = 4;
    }
  }
}
