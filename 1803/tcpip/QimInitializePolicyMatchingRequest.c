/*
 * XREFs of QimInitializePolicyMatchingRequest @ 0x1C0139474
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0139728 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C01398E0 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01399D4 (QimUpdateUDPEndpointOnPolicyChange.c)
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
