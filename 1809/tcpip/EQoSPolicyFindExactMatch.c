/*
 * XREFs of EQoSPolicyFindExactMatch @ 0x1C00CC1A0
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C016BA14 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C016BBF0 (QimUDPFindExactMatch.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00CC270 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0173674 (EQoSGetQoSProfileFlowHandle.c)
 */

__int64 __fastcall EQoSPolicyFindExactMatch(char *a1, __int64 a2)
{
  char v2; // al
  __int16 v5; // ax
  int v6; // eax
  __int64 v7; // rdx
  __int64 ExactMatchByType; // rax
  __int64 v9; // r8
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx

  v2 = *a1;
  *(_DWORD *)a2 |= 1u;
  if ( (v2 & 0x7F) == 0x7F
    && ((v5 = *((_WORD *)a1 + 10), v5 == 23) || v5 == 2)
    && *((_QWORD *)a1 + 6)
    && *((_QWORD *)a1 + 7)
    && ((v6 = *((_DWORD *)a1 + 7), v6 == 6) || v6 == 17)
    && *((_QWORD *)a1 + 4)
    && *((_QWORD *)a1 + 5) )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
    LOBYTE(v7) = 1;
    ExactMatchByType = EQoSpPolicyFindExactMatchByType(a1, v7);
    *(_QWORD *)(a2 + 8) = ExactMatchByType;
    if ( !ExactMatchByType )
      *(_QWORD *)(a2 + 8) = EQoSpPolicyFindExactMatchByType(a1, 0LL);
    result = (unsigned int)EQoSPolicyEpoch;
    _InterlockedDecrement(&dword_1C0203508);
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
    if ( v11 )
    {
      result = EQoSGetQoSProfileFlowHandle(v11, *((_QWORD *)a1 + 1), v9, 0LL);
      *(_QWORD *)(a2 + 16) = result;
      if ( ((result + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        if ( result == -1 )
          --*(_DWORD *)(a2 + 24);
        v12 = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 16) = 0LL;
        result = EQoSDereferenceQoSProfile(v12);
        *(_QWORD *)(a2 + 8) = 0LL;
      }
    }
  }
  else
  {
    result = (unsigned int)EQoSPolicyEpoch;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_DWORD *)(a2 + 24) = result;
  }
  return result;
}
