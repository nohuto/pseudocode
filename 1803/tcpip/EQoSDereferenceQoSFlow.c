/*
 * XREFs of EQoSDereferenceQoSFlow @ 0x1C0140998
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C0047C14 (QimInspectBindEndpoint.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     QimInspectCreateEndpoint @ 0x1C0053F4C (QimInspectCreateEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     InetInspectCleanupEndpoint @ 0x1C00789B0 (InetInspectCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     QimInspectAssociateQoS @ 0x1C01394A0 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C01395DC (QimInspectSetQoS.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0139728 (QimMatchPolicyForTCPConnection.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01399D4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x1C013B474 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C01408C8 (EQoSDeReferenceQoSpContext.c)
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
    if ( RoReferenceEx(&dword_1C01E6440) )
    {
      v3 = *(_QWORD *)(qword_1C01E6438 + 8);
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
