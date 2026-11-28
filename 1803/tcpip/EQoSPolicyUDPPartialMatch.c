/*
 * XREFs of EQoSPolicyUDPPartialMatch @ 0x1C01422AC
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C0047C14 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01399D4 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0139314 (EQoSDereferenceQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C01417B8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C014241C (EQoSpPolicyUDPPartialMatchByType.c)
 */

void __fastcall EQoSPolicyUDPPartialMatch(__int64 a1, char a2, __int64 a3)
{
  __int64 v6; // rdx
  char v7; // r8
  __int64 v8; // rax
  volatile signed __int32 *v9; // rcx
  int v10; // eax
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
    _InterlockedDecrement(&dword_1C01E6468);
    *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
    if ( (*(_DWORD *)a3 & 1) != 0 )
    {
      v8 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(a3 + 8), *(_QWORD *)(a1 + 8), v7, 0);
      *(_QWORD *)(a3 + 16) = v8;
      if ( ((v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        if ( v8 == -1 )
          --*(_DWORD *)(a3 + 24);
        v9 = *(volatile signed __int32 **)(a3 + 8);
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
    v10 = EQoSPolicyEpoch;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)(a3 + 24) = v10;
  }
}
