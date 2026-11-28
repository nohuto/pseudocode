/*
 * XREFs of IpGetAllInterfaceHopParameters @ 0x1C0072BA0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceForThread @ 0x1C008CE70 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IpGetAllInterfaceHopParameters(__int64 a1)
{
  _QWORD *v1; // r13
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  int ThreadObjectCompartmentId; // edi
  KIRQL v7; // r15
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx
  volatile signed __int32 *v15; // rdi
  __int64 InterfaceForThread; // rbx
  int v17; // r15d
  KIRQL v18; // r13
  _QWORD **v19; // rcx
  _QWORD *j; // rax
  _QWORD *v21; // rsi
  _QWORD **v22; // r13
  _QWORD *k; // r15
  volatile signed __int32 *v24; // r14
  KIRQL v25; // si
  _BYTE *v26; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  KIRQL NewIrql; // [rsp+28h] [rbp-59h]
  void *Buf2; // [rsp+30h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v33; // [rsp+50h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+68h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+80h] [rbp-1h] BYREF
  __int64 v36; // [rsp+98h] [rbp+17h] BYREF
  __int128 v37; // [rsp+A0h] [rbp+1Fh]

  v1 = *(_QWORD **)(a1 + 16);
  Buf2 = v1;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v36 = 0LL;
  v37 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v36, (char *)&v36 + 4);
  ThreadObjectCompartmentId = HIDWORD(v36);
  if ( !HIDWORD(v36) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v4, v5);
  v7 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17744), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (_QWORD **)(*(_QWORD *)(v3 + 17736)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 17732) - 1)));
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    v10 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
      goto LABEL_9;
    }
  }
  v10 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17752));
  KeLowerIrql(v7);
  if ( v10 )
  {
    v37 = *(_OWORD *)((char *)v10 + 4);
    if ( *((int *)v10 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
  }
  v13 = *(_DWORD *)(a1 + 32);
  if ( !v13 )
  {
    LOBYTE(v12) = 1;
    InterfaceForThread = IppFindInterfaceForThread(v3, &v36, v12, v1);
    goto LABEL_42;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    if ( v14 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v1, 0, *(unsigned int *)(a1 + 24));
  }
  v15 = 0LL;
  InterfaceForThread = 0LL;
  if ( (_DWORD)v36 == -1 )
  {
    v21 = (_QWORD *)(v3 + 17760);
  }
  else
  {
    v17 = HIDWORD(v36);
    if ( !HIDWORD(v36) )
      v17 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v11, v12);
    v18 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17744)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17752));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17744), &v33);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v33);
    }
    v19 = (_QWORD **)(*(_QWORD *)(v3 + 17736) + 16LL * (v17 & (unsigned int)(*(_DWORD *)(v3 + 17732) - 1)));
    for ( j = *v19; j != v19; j = (_QWORD *)*j )
    {
      v15 = (volatile signed __int32 *)(j - 6);
      if ( *((_DWORD *)j - 12) == v17 )
      {
        _InterlockedIncrement(v15 + 8);
        goto LABEL_25;
      }
    }
    v15 = 0LL;
LABEL_25:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17752));
    KeLowerIrql(v18);
    if ( !v15 )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    v21 = v15 + 36;
  }
  v22 = (_QWORD **)(v21 + 2);
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v21 + 2);
  if ( !KeTestSpinLock(v21) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v21 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v21, &v34);
    _InterlockedIncrement((volatile signed __int32 *)v21 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
  }
  for ( k = *v22; k != v22; k = (_QWORD *)*k )
  {
    if ( v15 )
    {
      v24 = (volatile signed __int32 *)(k - 21);
    }
    else
    {
      v24 = (volatile signed __int32 *)(k - 19);
      v28 = *(k - 19);
      v29 = *(_QWORD *)(v28 + 4) - v37;
      if ( !v29 )
        v29 = *(_QWORD *)(v28 + 12) - *((_QWORD *)&v37 + 1);
      if ( v29 )
        continue;
    }
    if ( !Buf2 || memcmp((const void *)(v24 + 4), Buf2, 8uLL) > 0 )
    {
      InterfaceForThread = (__int64)v24;
      _InterlockedIncrement(v24 + 36);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v21 + 2);
  KeLowerIrql(NewIrql);
  if ( v15 )
  {
    if ( *((int *)v15 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v15 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
  }
  v1 = Buf2;
LABEL_42:
  if ( !InterfaceForThread )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  if ( *(_DWORD *)(a1 + 32) )
    *v1 = *(_QWORD *)(InterfaceForThread + 16);
  v25 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(InterfaceForThread + 392));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(InterfaceForThread + 384)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(InterfaceForThread + 392));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(InterfaceForThread + 384), &v35);
    _InterlockedIncrement((volatile signed __int32 *)(InterfaceForThread + 392));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
  }
  v26 = *(_BYTE **)(a1 + 56);
  if ( v26 )
  {
    *v26 = -*(_BYTE *)(InterfaceForThread + 459) & 0x1F;
    *(_BYTE *)(InterfaceForThread + 459) = 32;
  }
  _InterlockedDecrement((volatile signed __int32 *)(InterfaceForThread + 392));
  KeLowerIrql(v25);
  if ( *(int *)(InterfaceForThread + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(InterfaceForThread + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(InterfaceForThread + 136),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)InterfaceForThread);
  return 0LL;
}
