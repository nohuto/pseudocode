/*
 * XREFs of IpNlpReferenceCompartment @ 0x1C005D3E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 */

__int64 __fastcall IpNlpReferenceCompartment(__int64 **a1, __int64 a2)
{
  __int64 *v2; // r14
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rbp
  int ThreadObjectCompartmentId; // esi
  KIRQL v7; // r12
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  unsigned __int16 v10; // cx
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  signed __int32 v13; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = *a1;
  v4 = (volatile signed __int32 *)a1[1];
  v5 = **a1;
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 8);
  }
  else
  {
    ThreadObjectCompartmentId = *((_DWORD *)a1 + 4);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
    v7 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v8 = (_QWORD **)(*(_QWORD *)(v5 + 17728)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 17724) - 1)));
    for ( i = *v8; i != v8; i = (_QWORD *)*i )
    {
      v4 = (volatile signed __int32 *)(i - 6);
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement(v4 + 8);
        goto LABEL_10;
      }
    }
    v4 = 0LL;
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
    KeLowerIrql(v7);
  }
  if ( !v4 )
    return 3221226021LL;
  v10 = *(_WORD *)(v2[5] + 4);
  if ( !a1[1] )
  {
    v11 = *v2;
    v12 = (unsigned __int64)v10 << 6;
    while ( 1 )
    {
      v13 = *(_DWORD *)(v12 + v11 + 532);
      if ( (v13 & 1) != 0 )
        break;
      if ( v13 == _InterlockedCompareExchange((volatile signed __int32 *)(v12 + v11 + 532), v13 + 2, v13) )
      {
        a1[1] = (__int64 *)v4;
        return 0LL;
      }
    }
    IppDereferenceCompartment((PVOID)v4);
    return 3221226021LL;
  }
  _InterlockedExchangeAdd((volatile signed __int32 *)(((unsigned __int64)v10 << 6) + *v2 + 532), 2u);
  return 0LL;
}
