/*
 * XREFs of QimInitializePolicyMatchingRequest @ 0x1C00D99E8
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C016BA14 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C016BBF0 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C016BCE4 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QimInitializePolicyMatchingRequest(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  __int64 result; // rax
  __int64 v5; // rdx

  v3 = 0;
  if ( a2 )
  {
    result = *(_QWORD *)(a2 + 8);
    v3 = *(_DWORD *)(result + 48);
    v5 = *(_QWORD *)(result + 16);
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = v5;
  *(_DWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 64) = a3;
  return result;
}
