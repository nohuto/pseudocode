/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1C00D1940
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     QimInspectBindEndpoint @ 0x1C001C4D0 (QimInspectBindEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     QimInspectCleanupEndpoint @ 0x1C004E404 (QimInspectCleanupEndpoint.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B2734 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B2884 (EQoSPolicyUDPPartialMatch.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C016D408 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C016D5F0 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C016D6E4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C01745F0 (EQoSpCounterSetCallback.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C0175438 (EQoSPolicyFindUrlMatch.c)
 *     EQoSHkeCloseObject @ 0x1C0230390 (EQoSHkeCloseObject.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x1C0174C48 (EQoSCleanupQoSProfile.c)
 */

__int64 __fastcall EQoSDereferenceQoSProfile(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return EQoSCleanupQoSProfile((PVOID)a1);
  return result;
}
