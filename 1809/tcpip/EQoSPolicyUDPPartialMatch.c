/*
 * XREFs of EQoSPolicyUDPPartialMatch @ 0x1C00CC2C0
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C004F570 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C016BCE4 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00CC3AC (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0173674 (EQoSGetQoSProfileFlowHandle.c)
 */

void __fastcall EQoSPolicyUDPPartialMatch(__int64 a1, char a2, __int64 a3)
{
  KIRQL v6; // bp
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL v13; // [rsp+50h] [rbp+8h]

  if ( *(_QWORD *)(a1 + 48) && *(_QWORD *)(a1 + 56) && *(_DWORD *)(a1 + 28) == 17 && (*(_BYTE *)a1 & 4) != 0 )
  {
    if ( a2 )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
      v6 = v13;
    }
    else
    {
      v6 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C0203508);
      if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
      {
        _InterlockedDecrement(&dword_1C0203508);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &LockHandle);
        _InterlockedIncrement(&dword_1C0203508);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    LOBYTE(v7) = 1;
    EQoSpPolicyUDPPartialMatchByType(a1, v7, a3);
    if ( (*(_DWORD *)a3 & 3) == 0 )
      EQoSpPolicyUDPPartialMatchByType(a1, 0LL, a3);
    _InterlockedDecrement(&dword_1C0203508);
    *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
    if ( (*(_DWORD *)a3 & 1) != 0 )
    {
      v9 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(a3 + 8), *(_QWORD *)(a1 + 8), v8, 0LL);
      *(_QWORD *)(a3 + 16) = v9;
      if ( ((v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        if ( v9 == -1 )
          --*(_DWORD *)(a3 + 24);
        v10 = *(_QWORD *)(a3 + 8);
        *(_QWORD *)(a3 + 16) = 0LL;
        EQoSDereferenceQoSProfile(v10);
        *(_QWORD *)(a3 + 8) = 0LL;
        *(_DWORD *)a3 &= 0xFFFFFFFC;
      }
    }
    if ( !a2 )
      KeLowerIrql(v6);
  }
  else
  {
    v11 = EQoSPolicyEpoch;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)(a3 + 24) = v11;
  }
}
