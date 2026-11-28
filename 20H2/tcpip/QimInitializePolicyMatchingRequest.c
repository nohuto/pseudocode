/*
 * XREFs of QimInitializePolicyMatchingRequest @ 0x1C01425A4
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0015084 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C001C030 (TcpListenerReceive.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0041970 (IppInspectLocalDatagramsOut.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C01428B0 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C0142A98 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0142B8C (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QimInitializePolicyMatchingRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL);
    result = *(unsigned int *)(*(_QWORD *)(a2 + 8) + 56LL);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)(a1 + 16) = result;
  *(_QWORD *)(a1 + 64) = a3;
  return result;
}
