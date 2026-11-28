/*
 * XREFs of EQoSPolicyFindExactMatch @ 0x1C01420C0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0139728 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C01398E0 (QimUDPFindExactMatch.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0139314 (EQoSDereferenceQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C01417B8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1C01423B8 (EQoSpPolicyFindExactMatchByType.c)
 */

__int64 __fastcall EQoSPolicyFindExactMatch(char *a1, __int64 a2)
{
  char v2; // al
  __int16 v5; // ax
  int v6; // eax
  __int64 v7; // rdx
  __int64 ExactMatchByType; // rax
  char v9; // r8
  __int64 result; // rax
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rcx

  v2 = *a1;
  *(_DWORD *)a2 |= 1u;
  if ( (v2 & 0x7F) == 0x7F
    && ((v5 = *((_WORD *)a1 + 10), v5 == 2) || v5 == 23)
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
    _InterlockedDecrement(&dword_1C01E6468);
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
    if ( v11 )
    {
      result = EQoSGetQoSProfileFlowHandle(v11, *((_QWORD *)a1 + 1), v9, 0);
      *(_QWORD *)(a2 + 16) = result;
      if ( ((result + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        if ( result == -1 )
          --*(_DWORD *)(a2 + 24);
        v12 = *(volatile signed __int32 **)(a2 + 8);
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
