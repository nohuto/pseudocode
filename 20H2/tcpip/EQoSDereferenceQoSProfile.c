/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1C0142430
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0015084 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C001C030 (TcpListenerReceive.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0041970 (IppInspectLocalDatagramsOut.c)
 *     InetInspectCleanupEndpoint @ 0x1C0064A30 (InetInspectCleanupEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065D50 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0066298 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0067A00 (TcpCleanupTcbWorkQueueRoutine.c)
 *     QimInspectBindEndpoint @ 0x1C006FA2C (QimInspectBindEndpoint.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C01428B0 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C0142A98 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0142B8C (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C014A420 (EQoSpCounterSetCallback.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014B780 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C014B894 (EQoSPolicyFindUrlMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C014B974 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSHkeCloseObject @ 0x1C022DC90 (EQoSHkeCloseObject.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x1C014ABA0 (EQoSCleanupQoSProfile.c)
 */

__int64 __fastcall EQoSDereferenceQoSProfile(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return EQoSCleanupQoSProfile((PVOID)a1);
  return result;
}
