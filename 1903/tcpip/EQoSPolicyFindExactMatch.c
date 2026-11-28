/*
 * XREFs of EQoSPolicyFindExactMatch @ 0x1C00AE320
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C001E010 (IppInspectLocalDatagramsOut.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C016DA18 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C016DC00 (QimUDPFindExactMatch.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00AE40C (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AE840 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00CEFF0 (EQoSDereferenceQoSProfile.c)
 */

__int64 __fastcall EQoSPolicyFindExactMatch(__int64 a1, __int64 a2)
{
  __int16 v4; // ax
  int v5; // eax
  __int64 v6; // rdx
  __int64 ExactMatchByType; // rax
  __int64 v8; // r8
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx

  *(_DWORD *)a2 |= 1u;
  if ( (*(_BYTE *)a1 & 0x7F) == 0x7F
    && ((v4 = *(_WORD *)(a1 + 20), v4 == 2) || v4 == 23)
    && *(_QWORD *)(a1 + 48)
    && *(_QWORD *)(a1 + 56)
    && ((v5 = *(_DWORD *)(a1 + 28), v5 == 6) || v5 == 17)
    && *(_QWORD *)(a1 + 32)
    && *(_QWORD *)(a1 + 40) )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
    LOBYTE(v6) = 1;
    ExactMatchByType = EQoSpPolicyFindExactMatchByType(a1, v6);
    *(_QWORD *)(a2 + 8) = ExactMatchByType;
    if ( !ExactMatchByType )
      *(_QWORD *)(a2 + 8) = EQoSpPolicyFindExactMatchByType(a1, 0LL);
    result = (unsigned int)EQoSPolicyEpoch;
    *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
    _InterlockedDecrement(&dword_1C02073C8);
    v10 = *(_QWORD *)(a2 + 8);
    if ( v10 )
    {
      result = EQoSGetQoSProfileFlowHandle(v10, *(_QWORD *)(a1 + 8), v8, 0LL);
      *(_QWORD *)(a2 + 16) = result;
      if ( ((result + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        if ( result == -1 )
          --*(_DWORD *)(a2 + 24);
        v11 = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 16) = 0LL;
        result = EQoSDereferenceQoSProfile(v11);
        *(_QWORD *)(a2 + 8) = 0LL;
      }
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    result = (unsigned int)EQoSPolicyEpoch;
    *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
  }
  return result;
}
