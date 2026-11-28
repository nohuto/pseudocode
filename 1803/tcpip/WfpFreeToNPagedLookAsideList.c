/*
 * XREFs of WfpFreeToNPagedLookAsideList @ 0x1C014354C
 * Callers:
 *     WfpSysTimerPassiveCallback @ 0x1C0210550 (WfpSysTimerPassiveCallback.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C021CE20 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C021CF80 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C021D0E0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C021D240 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecDerefNsConnEntry @ 0x1C0221A4C (IPSecDerefNsConnEntry.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0226718 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0226DE4 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0227000 (IPsecDeleteFwdStateEntry.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0228230 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecCleanupAuthContext @ 0x1C0229BEC (IPsecCleanupAuthContext.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C022A22C (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C022A460 (IPSecServiceWorkItems.c)
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C022C2E0 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C022C390 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C022C674 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C022C7DC (IPSecUpcallNotifySaNegotiation.c)
 *     IdpDerefStateEntry @ 0x1C02306B8 (IdpDerefStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0230A98 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C0230D90 (IdpQosCreatePacerHandle.c)
 *     IdpQosDerefFlow @ 0x1C0231048 (IdpQosDerefFlow.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0140EB0 (ExFreeToNPagedLookasideList.c)
 */

unsigned __int64 __fastcall WfpFreeToNPagedLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  ExFreeToNPagedLookasideList(a1, *a2);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
