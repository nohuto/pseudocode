/*
 * XREFs of WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C011D5B4
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C004DB58 (WfpTlShimInspectRecvTcpDatagram.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C011A5E0 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C011B074 (ProcessOutboundTransportLayerClassify.c)
 *     TlShimDirectClassify @ 0x1C011F9BC (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01210B4 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C01219C8 (WfpIsLayerOffloadPossible.c)
 *     IPSecInitiateTransportKeying @ 0x1C0170434 (IPSecInitiateTransportKeying.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0175174 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C0177144 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C021F9B0 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     WfpBufferCopy @ 0x1C0143634 (WfpBufferCopy.c)
 */

__int64 __fastcall WfpAleCopySecurityRealmIdFromEndpoint(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  PVOID *v3; // r14
  int v6; // eax
  __int64 v7; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v3 = (PVOID *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)a2 = 0;
  if ( a1 )
    v6 = (*(_DWORD *)(a1 + 168) >> 14) & 1;
  else
    v6 = 0;
  if ( v6 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
    while ( *(_DWORD *)(a1 + 8) )
      ;
    v7 = WfpBufferCopy(*(void **)(a1 + 240), *(unsigned int *)(a1 + 232), 0x52537049u);
    *(_DWORD *)a2 = *(_DWORD *)(a1 + 232);
    v2 = v7;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v2 )
    {
      WfpNamedPoolFree(0x52537049u, v3);
      *v3 = 0LL;
      *(_DWORD *)a2 = 0;
      WfpReportError(v2, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
    }
  }
  return v2;
}
