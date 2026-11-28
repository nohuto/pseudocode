/*
 * XREFs of WfpAcquireSpinLock @ 0x1C0129BEC
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C003EF80 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0041970 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeSend @ 0x1C0073C70 (WfpAleAuthorizeSend.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F0CC (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpCompleteOrderEntry @ 0x1C0129CF4 (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C0129DB0 (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C0129ECC (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x1C0129F9C (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x1C012ABE0 (WfpRefOrderEntry.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C0139240 (WfpAlepAuthorizeSendCompletion.c)
 *     IPSecBfeStateChangeCallback @ 0x1C0187100 (IPSecBfeStateChangeCallback.c)
 *     IPSecProcessBfeStopNotification @ 0x1C01871E0 (IPSecProcessBfeStopNotification.c)
 *     IdpCheckAndFireStartEvent @ 0x1C01890A4 (IdpCheckAndFireStartEvent.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C024C1DC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024CA28 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024ED54 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C024EFC0 (IPSecServiceWorkItems.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C0250D94 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0250E58 (IPSecDerefOutstandingUpcall.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0256C74 (IdpCheckAndFireStopEvent.c)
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
