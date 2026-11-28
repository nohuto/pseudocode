/*
 * XREFs of EQoSPolicyUDPPartialMatch @ 0x1C00B2884
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C001C4D0 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C016D6E4 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00B2964 (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B2C54 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00D1940 (EQoSDereferenceQoSProfile.c)
 */

void __fastcall EQoSPolicyUDPPartialMatch(__int64 a1, char a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 48) && *(_QWORD *)(a1 + 56) && *(_DWORD *)(a1 + 28) == 17 && (*(_BYTE *)a1 & 4) != 0 )
  {
    if ( a2 )
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
    else
      RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
    LOBYTE(v6) = 1;
    EQoSpPolicyUDPPartialMatchByType(a1, v6, a3);
    if ( (*(_DWORD *)a3 & 3) == 0 )
      EQoSpPolicyUDPPartialMatchByType(a1, 0LL, a3);
    *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
    _InterlockedDecrement(&dword_1C02073E8);
    if ( (*(_DWORD *)a3 & 1) != 0 )
    {
      v8 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(a3 + 8), *(_QWORD *)(a1 + 8), v7, 0LL);
      *(_QWORD *)(a3 + 16) = v8;
      if ( ((v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        if ( v8 == -1 )
          --*(_DWORD *)(a3 + 24);
        v9 = *(_QWORD *)(a3 + 8);
        *(_QWORD *)(a3 + 16) = 0LL;
        EQoSDereferenceQoSProfile(v9);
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
