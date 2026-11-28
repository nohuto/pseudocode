/*
 * XREFs of IpGetAllInterfaceParameters @ 0x1C0070300
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C0039AF0 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFillInterfaceData @ 0x1C00709C4 (IppFillInterfaceData.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IpGetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // r15
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // r8
  int ThreadObjectCompartmentId; // r14d
  KIRQL v7; // r12
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  _QWORD *v10; // rbx
  int v11; // ecx
  KIRQL v12; // r14
  _QWORD *j; // rdx
  volatile signed __int32 *NextInterfaceForThread; // rbx
  int v15; // eax
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  _DWORD *v20; // rdx
  int v21; // ecx
  __int64 v22; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v24; // [rsp+50h] [rbp-9h] BYREF
  __int64 v25; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v26; // [rsp+70h] [rbp+17h]

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v25 = 0LL;
  v26 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v25, (char *)&v25 + 4);
  ThreadObjectCompartmentId = HIDWORD(v25);
  if ( !HIDWORD(v25) )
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
    v26 = *(_OWORD *)((char *)v10 + 4);
    if ( *((int *)v10 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
  }
  v11 = *(_DWORD *)(a1 + 32);
  if ( v11 )
  {
    v21 = v11 - 1;
    if ( v21 )
    {
      if ( v21 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, (__int64)&v25, v1);
  }
  else
  {
    v12 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17768));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17760)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17768));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17760), &v24);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17768));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24);
    }
    for ( j = *(_QWORD **)(v3 + 17776); ; j = (_QWORD *)*j )
    {
      if ( j == (_QWORD *)(v3 + 17776) )
      {
        NextInterfaceForThread = 0LL;
        goto LABEL_21;
      }
      NextInterfaceForThread = (volatile signed __int32 *)(j - 19);
      if ( *v1 == *(j - 17) )
        break;
    }
    _InterlockedIncrement(NextInterfaceForThread + 36);
LABEL_21:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17768));
    KeLowerIrql(v12);
    if ( NextInterfaceForThread )
    {
      v20 = *(_DWORD **)NextInterfaceForThread;
      if ( HIDWORD(v25) != **(_DWORD **)NextInterfaceForThread )
      {
        v22 = v26 - *(_QWORD *)(v20 + 1);
        if ( (_QWORD)v26 == *(_QWORD *)(v20 + 1) )
          v22 = *((_QWORD *)&v26 + 1) - *(_QWORD *)(v20 + 3);
        if ( v22 && v25 != 0x1FFFFFFFFLL )
        {
          IppDereferenceInterface((PVOID)NextInterfaceForThread);
          NextInterfaceForThread = 0LL;
        }
      }
    }
  }
  v15 = *(_DWORD *)(a1 + 32);
  if ( !NextInterfaceForThread )
    return v15 != 0 ? -2147483622 : -1073741275;
  if ( v15 )
    *v1 = *((_QWORD *)NextInterfaceForThread + 2);
  v17 = *(_QWORD *)(a1 + 72);
  v18 = *(_QWORD *)(a1 + 40);
  v19 = *(_QWORD *)(a1 + 56);
  if ( v17 )
    *(_DWORD *)(a1 + 80) = 32;
  IppFillInterfaceData((_DWORD)NextInterfaceForThread, 0, v18, v19, v17);
  if ( *((int *)NextInterfaceForThread + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(NextInterfaceForThread + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)NextInterfaceForThread + 17),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)NextInterfaceForThread);
  return 0LL;
}
