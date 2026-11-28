/*
 * XREFs of EQoSDereferenceQoSFlow @ 0x1C0149234
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C000BF34 (TcpContinueCreateAndConnect.c)
 *     QimInspectCreateEndpoint @ 0x1C0011980 (QimInspectCreateEndpoint.c)
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0035510 (IppInspectLocalDatagramsOut.c)
 *     InetInspectCleanupEndpoint @ 0x1C0046780 (InetInspectCleanupEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0047AA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 *     QimInspectBindEndpoint @ 0x1C005129C (QimInspectBindEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C0141998 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0141B04 (QimInspectSetQoS.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0141C74 (QimMatchPolicyForTCPConnection.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0141F50 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x1C0143B30 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0149144 (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSDereferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( RoReferenceEx(&dword_1C0203460) )
    {
      v3 = *(_QWORD *)(qword_1C0203458 + 8);
      v5 = v2;
      (*(void (__fastcall **)(__int64 *))(v3 + 48))(&v5);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
