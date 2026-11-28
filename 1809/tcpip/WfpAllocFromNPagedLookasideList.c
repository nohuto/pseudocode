/*
 * XREFs of WfpAllocFromNPagedLookasideList @ 0x1C0174FD0
 * Callers:
 *     WfpSysTimerQueuePassiveCallback @ 0x1C01753E8 (WfpSysTimerQueuePassiveCallback.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0197AB8 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C019EAB0 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IdpCreateStateEntry @ 0x1C019FF34 (IdpCreateStateEntry.c)
 *     IPSecCreateNsConnEntry @ 0x1C0242A90 (IPSecCreateNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024699C (IPSecNlSendTunnelDatagram.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0247C5C (IPsecCreateFwdStateHelper.c)
 *     IPSecCreateNegotiationContext @ 0x1C02491D0 (IPSecCreateNegotiationContext.c)
 *     IPsecAllocateHashObject @ 0x1C024A794 (IPsecAllocateHashObject.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024AE50 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C024D118 (IPSecUpcallNotifyClearTextResponse.c)
 *     IdpQosCreateFlow @ 0x1C0251C98 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C0251F98 (IdpQosCreatePacerHandle.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0172CA8 (ExAllocateFromNPagedLookasideList.c)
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
