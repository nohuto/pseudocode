/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1C0139314
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C0047C14 (QimInspectBindEndpoint.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     InetInspectCleanupEndpoint @ 0x1C00789B0 (InetInspectCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0139728 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C01398E0 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01399D4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C0140F00 (EQoSpCounterSetCallback.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01420C0 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C01421D0 (EQoSPolicyFindUrlMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C01422AC (EQoSPolicyUDPPartialMatch.c)
 *     EQoSHkeCloseObject @ 0x1C020A400 (EQoSHkeCloseObject.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x1C014156C (EQoSCleanupQoSProfile.c)
 */

__int64 __fastcall EQoSDereferenceQoSProfile(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return EQoSCleanupQoSProfile((PVOID)a1);
  return result;
}
