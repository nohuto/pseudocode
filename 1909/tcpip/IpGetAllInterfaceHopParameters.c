/*
 * XREFs of IpGetAllInterfaceHopParameters @ 0x1C005E5F0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceForThread @ 0x1C0099804 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IpGetAllInterfaceHopParameters(__int64 a1)
{
  _QWORD *v1; // r13
  __int64 v3; // r14
  __int64 v4; // rdx
  int ThreadObjectCompartmentId; // edi
  KIRQL v6; // r15
  _QWORD **v7; // rcx
  _QWORD *i; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // ecx
  int v13; // ecx
  volatile signed __int32 *v14; // rdi
  __int64 InterfaceForThread; // rbx
  int v16; // r15d
  KIRQL v17; // r13
  _QWORD **v18; // rcx
  _QWORD *j; // rax
  _QWORD *v20; // rsi
  _QWORD **v21; // r13
  _QWORD *k; // r15
  volatile signed __int32 *v23; // r14
  KIRQL v24; // si
  _BYTE *v25; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  KIRQL NewIrql; // [rsp+28h] [rbp-59h]
  void *Buf2; // [rsp+30h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+38h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+50h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v33; // [rsp+68h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-1h] BYREF
  __int64 v35; // [rsp+98h] [rbp+17h] BYREF
  __int128 v36; // [rsp+A0h] [rbp+1Fh]

  v1 = *(_QWORD **)(a1 + 16);
  Buf2 = v1;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v35 = 0LL;
  v36 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v35, (char *)&v35 + 4);
  ThreadObjectCompartmentId = HIDWORD(v35);
  if ( !HIDWORD(v35) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v4);
  v6 = KfRaiseIrql(2u);
  memset(&v31, 0, sizeof(v31));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v31);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
  }
  v7 = (_QWORD **)(*(_QWORD *)(v3 + 17728)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    v9 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v9 + 8);
      goto LABEL_9;
    }
  }
  v9 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
  KeLowerIrql(v6);
  if ( v9 )
  {
    v36 = *(_OWORD *)((char *)v9 + 4);
    if ( *((int *)v9 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v9[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v9);
  }
  v12 = *(_DWORD *)(a1 + 32);
  if ( !v12 )
  {
    LOBYTE(v11) = 1;
    InterfaceForThread = IppFindInterfaceForThread(v3, &v35, v11, v1);
    goto LABEL_42;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v1, 0, *(unsigned int *)(a1 + 24));
  }
  v14 = 0LL;
  InterfaceForThread = 0LL;
  if ( (_DWORD)v35 == -1 )
  {
    v20 = (_QWORD *)(v3 + 17752);
  }
  else
  {
    v16 = HIDWORD(v35);
    if ( !HIDWORD(v35) )
      v16 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v10);
    v17 = KfRaiseIrql(2u);
    memset(&v32, 0, sizeof(v32));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v32);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
    }
    v18 = (_QWORD **)(*(_QWORD *)(v3 + 17728) + 16LL * (v16 & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
    for ( j = *v18; j != v18; j = (_QWORD *)*j )
    {
      v14 = (volatile signed __int32 *)(j - 6);
      if ( *((_DWORD *)j - 12) == v16 )
      {
        _InterlockedIncrement(v14 + 8);
        goto LABEL_25;
      }
    }
    v14 = 0LL;
LABEL_25:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeLowerIrql(v17);
    if ( !v14 )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    v20 = v14 + 36;
  }
  v21 = (_QWORD **)(v20 + 2);
  NewIrql = KfRaiseIrql(2u);
  memset(&v33, 0, sizeof(v33));
  _InterlockedIncrement((volatile signed __int32 *)v20 + 2);
  if ( !KeTestSpinLock(v20) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v20 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v20, &v33);
    _InterlockedIncrement((volatile signed __int32 *)v20 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v33);
  }
  for ( k = *v21; k != v21; k = (_QWORD *)*k )
  {
    if ( v14 )
    {
      v23 = (volatile signed __int32 *)(k - 21);
    }
    else
    {
      v23 = (volatile signed __int32 *)(k - 19);
      v27 = *(k - 19);
      v28 = *(_QWORD *)(v27 + 4) - v36;
      if ( !v28 )
        v28 = *(_QWORD *)(v27 + 12) - *((_QWORD *)&v36 + 1);
      if ( v28 )
        continue;
    }
    if ( !Buf2 || memcmp((const void *)(v23 + 4), Buf2, 8uLL) > 0 )
    {
      InterfaceForThread = (__int64)v23;
      _InterlockedIncrement(v23 + 36);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v20 + 2);
  KeLowerIrql(NewIrql);
  if ( v14 )
  {
    if ( *((int *)v14 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v14 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v14 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
  }
  v1 = Buf2;
LABEL_42:
  if ( !InterfaceForThread )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  if ( *(_DWORD *)(a1 + 32) )
    *v1 = *(_QWORD *)(InterfaceForThread + 16);
  v24 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(InterfaceForThread + 392));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(InterfaceForThread + 384)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(InterfaceForThread + 392));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(InterfaceForThread + 384), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(InterfaceForThread + 392));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v25 = *(_BYTE **)(a1 + 56);
  if ( v25 )
  {
    *v25 = -*(_BYTE *)(InterfaceForThread + 459) & 0x1F;
    *(_BYTE *)(InterfaceForThread + 459) = 32;
  }
  _InterlockedDecrement((volatile signed __int32 *)(InterfaceForThread + 392));
  KeLowerIrql(v24);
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
