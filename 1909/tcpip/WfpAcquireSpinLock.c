/*
 * XREFs of WfpAcquireSpinLock @ 0x1C00D25AC
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C000CA0C (WfpAleAuthorizeSend.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C005C674 (WfpTlShimInspectRecvTcpDatagram.c)
 *     LogAndAuditWfpV2 @ 0x1C0065BD8 (LogAndAuditWfpV2.c)
 *     IPSecBfeStateChangeCallback @ 0x1C00D2440 (IPSecBfeStateChangeCallback.c)
 *     IPSecProcessBfeStopNotification @ 0x1C00D2508 (IPSecProcessBfeStopNotification.c)
 *     WfpCompleteOrderEntry @ 0x1C0156FC8 (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C0157080 (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C0157198 (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x1C0157264 (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x1C0157C74 (WfpRefOrderEntry.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C0165880 (WfpAlepAuthorizeSendCompletion.c)
 *     IdpCheckAndFireStartEvent @ 0x1C01A1978 (IdpCheckAndFireStartEvent.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C024C9DC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024D218 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024F1BC (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C024F340 (IPSecServiceWorkItems.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C025104C (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0251110 (IPSecDerefOutstandingUpcall.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0256CF0 (IdpCheckAndFireStopEvent.c)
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
