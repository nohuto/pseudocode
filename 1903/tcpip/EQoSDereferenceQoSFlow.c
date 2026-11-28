/*
 * XREFs of EQoSDereferenceQoSFlow @ 0x1C00AE934
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C000CCF0 (QimInspectBindEndpoint.c)
 *     QimInspectCreateEndpoint @ 0x1C0013E70 (QimInspectCreateEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001E010 (IppInspectLocalDatagramsOut.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     QimInspectCleanupEndpoint @ 0x1C0067514 (QimInspectCleanupEndpoint.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     QimInspectAssociateQoS @ 0x1C016D73C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C016D8A8 (QimInspectSetQoS.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C016DA18 (QimMatchPolicyForTCPConnection.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C016DCF4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x1C016F3F8 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00AEA0C (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EQoSDereferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v5 = 0LL;
  if ( a1 )
  {
    if ( RoReferenceEx(&dword_1C0207340) )
    {
      v3 = *(_QWORD *)(qword_1C0207338 + 8);
      v5 = v2;
      (*(void (__fastcall **)(__int64 *))(v3 + 48))(&v5);
      EQoSDeReferenceQoSpContext(&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
