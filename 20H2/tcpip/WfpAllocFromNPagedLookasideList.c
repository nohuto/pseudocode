/*
 * XREFs of WfpAllocFromNPagedLookasideList @ 0x1C014C840
 * Callers:
 *     WfpSysTimerQueuePassiveCallback @ 0x1C014D430 (WfpSysTimerQueuePassiveCallback.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017EDF0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01864D0 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IdpCreateStateEntry @ 0x1C0188944 (IdpCreateStateEntry.c)
 *     IPSecCreateNsConnEntry @ 0x1C0245E70 (IPSecCreateNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024A210 (IPSecNlSendTunnelDatagram.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024B638 (IPsecCreateFwdStateHelper.c)
 *     IPSecCreateNegotiationContext @ 0x1C024CD1C (IPSecCreateNegotiationContext.c)
 *     IPsecAllocateHashObject @ 0x1C024E68C (IPsecAllocateHashObject.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024ED54 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0251358 (IPSecUpcallNotifyClearTextResponse.c)
 *     IdpQosCreateFlow @ 0x1C0255B0C (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C0255DAC (IdpQosCreatePacerHandle.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C014A378 (ExAllocateFromNPagedLookasideList.c)
 */

__int64 __fastcall WfpAllocFromNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  PVOID v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  v3 = 0LL;
  v4 = ExAllocateFromNPagedLookasideList(a1);
  *a2 = v4;
  if ( !v4 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"ExAllocateFromNPagedLookasideList", -1073741801);
    v3 = v6;
    if ( v6 )
      WfpReportError(v6, (int)"WfpAllocFromNPagedLookasideList");
  }
  return v3;
}
