/*
 * XREFs of EQoSPolicyUDPPartialMatch @ 0x1C014B974
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C006FA2C (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0142B8C (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0142430 (EQoSDereferenceQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014AE08 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C014BAF0 (EQoSpPolicyUDPPartialMatchByType.c)
 */

void __fastcall EQoSPolicyUDPPartialMatch(__int64 a1, char a2, __int64 a3)
{
  bool v3; // zf
  __int64 v7; // rdx
  char v8; // r8
  __int64 v9; // rax
  volatile signed __int32 *v10; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 48) == 0LL;
  NewIrql = 0;
  if ( !v3 && *(_QWORD *)(a1 + 56) && *(_DWORD *)(a1 + 28) == 17 && (*(_BYTE *)a1 & 4) != 0 )
  {
    if ( a2 )
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
    else
      RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
    LOBYTE(v7) = 1;
    EQoSpPolicyUDPPartialMatchByType(a1, v7, a3);
    if ( (*(_DWORD *)a3 & 3) == 0 )
      EQoSpPolicyUDPPartialMatchByType(a1, 0LL, a3);
    *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
    _InterlockedDecrement(&dword_1C0205548);
    if ( (*(_DWORD *)a3 & 1) != 0 )
    {
      v9 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(a3 + 8), *(_QWORD *)(a1 + 8), v8, 0);
      *(_QWORD *)(a3 + 16) = v9;
      if ( ((v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        if ( v9 == -1 )
          --*(_DWORD *)(a3 + 24);
        v10 = *(volatile signed __int32 **)(a3 + 8);
        *(_QWORD *)(a3 + 16) = 0LL;
        EQoSDereferenceQoSProfile(v10);
        *(_QWORD *)(a3 + 8) = 0LL;
        *(_DWORD *)a3 &= 0xFFFFFFFC;
      }
    }
    if ( !a2 )
      KeLowerIrql(NewIrql);
  }
  else
  {
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
  }
}
