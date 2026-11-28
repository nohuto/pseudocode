/*
 * XREFs of IpNlpReferenceCompartment @ 0x1C005C510
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 */

__int64 __fastcall IpNlpReferenceCompartment(__int64 **a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rsi
  volatile signed __int32 *v5; // rbx
  __int64 v6; // r14
  int ThreadObjectCompartmentId; // ebp
  KIRQL v8; // r12
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // rdx
  signed __int32 v14; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = *a1;
  v5 = (volatile signed __int32 *)a1[1];
  v6 = **a1;
  if ( v5 )
  {
    _InterlockedIncrement(v5 + 8);
  }
  else
  {
    ThreadObjectCompartmentId = *((_DWORD *)a1 + 4);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2, a3);
    v8 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 17752));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 17744)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 17752));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 17744), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 17752));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v9 = (_QWORD **)(*(_QWORD *)(v6 + 17736)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v6 + 17732) - 1)));
    for ( i = *v9; i != v9; i = (_QWORD *)*i )
    {
      v5 = (volatile signed __int32 *)(i - 6);
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement(v5 + 8);
        goto LABEL_10;
      }
    }
    v5 = 0LL;
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 17752));
    KeLowerIrql(v8);
  }
  if ( !v5 )
    return 3221226021LL;
  v11 = v3[5];
  if ( !a1[1] )
  {
    v12 = *v3;
    v13 = (unsigned __int64)*(unsigned __int16 *)(v11 + 4) << 6;
    while ( 1 )
    {
      v14 = *(_DWORD *)(v13 + v12 + 548);
      if ( (v14 & 1) != 0 )
        break;
      if ( v14 == _InterlockedCompareExchange((volatile signed __int32 *)(v13 + v12 + 548), v14 + 2, v14) )
      {
        a1[1] = (__int64 *)v5;
        return 0LL;
      }
    }
    IppDereferenceCompartment((PVOID)v5);
    return 3221226021LL;
  }
  _InterlockedExchangeAdd(
    (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v11 + 4) << 6) + *v3 + 548),
    2u);
  return 0LL;
}
