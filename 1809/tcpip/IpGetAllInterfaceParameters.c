/*
 * XREFs of IpGetAllInterfaceParameters @ 0x1C00896D0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C00681C0 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFillInterfaceData @ 0x1C0089E40 (IppFillInterfaceData.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IpGetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rbp
  int ThreadObjectCompartmentId; // esi
  KIRQL v5; // r14
  _QWORD **v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  int v9; // ecx
  KIRQL v10; // r14
  _QWORD *v11; // rax
  volatile signed __int32 *NextInterfaceForThread; // rbx
  int v13; // ecx
  __int64 result; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  _DWORD *v18; // rcx
  int v19; // ecx
  __int64 v20; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v22; // [rsp+50h] [rbp-58h] BYREF
  __int64 v23; // [rsp+68h] [rbp-40h] BYREF
  __int128 v24; // [rsp+70h] [rbp-38h]

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v23 = 0LL;
  v24 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v23, (char *)&v23 + 4);
  ThreadObjectCompartmentId = HIDWORD(v23);
  if ( !HIDWORD(v23) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19840), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(*(_QWORD *)(v3 + 19832)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 19828) - 1)));
  v7 = *v6;
  if ( *v6 == v6 )
  {
LABEL_40:
    v8 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v8 = v7 - 6;
      if ( *((_DWORD *)v7 - 12) == ThreadObjectCompartmentId )
        break;
      v7 = (_QWORD *)*v7;
      if ( v7 == v6 )
        goto LABEL_40;
    }
    _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
  KeLowerIrql(v5);
  if ( v8 )
  {
    v24 = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      goto LABEL_48;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( v9 )
  {
    v19 = v9 - 1;
    if ( v19 )
    {
      if ( v19 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, (__int64)&v23, v1);
  }
  else
  {
    v10 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19864));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19856)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19864));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19856), &v22);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 19864));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
    }
    v11 = *(_QWORD **)(v3 + 19872);
    if ( v11 == (_QWORD *)(v3 + 19872) )
    {
LABEL_18:
      NextInterfaceForThread = 0LL;
    }
    else
    {
      while ( 1 )
      {
        NextInterfaceForThread = (volatile signed __int32 *)(v11 - 19);
        if ( *v1 == *(v11 - 17) )
          break;
        v11 = (_QWORD *)*v11;
        if ( v11 == (_QWORD *)(v3 + 19872) )
          goto LABEL_18;
      }
      _InterlockedIncrement(NextInterfaceForThread + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19864));
    KeLowerIrql(v10);
    if ( NextInterfaceForThread )
    {
      v18 = *(_DWORD **)NextInterfaceForThread;
      if ( HIDWORD(v23) != **(_DWORD **)NextInterfaceForThread )
      {
        v20 = v24 - *(_QWORD *)(v18 + 1);
        if ( (_QWORD)v24 == *(_QWORD *)(v18 + 1) )
          v20 = *((_QWORD *)&v24 + 1) - *(_QWORD *)(v18 + 3);
        if ( v20 && ((_DWORD)v23 != -1 || HIDWORD(v23) != 1) )
        {
          IppDereferenceInterface((PVOID)NextInterfaceForThread);
          NextInterfaceForThread = 0LL;
        }
      }
    }
  }
  v13 = *(_DWORD *)(a1 + 32);
  if ( !NextInterfaceForThread )
  {
    result = 3221226021LL;
    if ( v13 )
      return 2147483674LL;
    return result;
  }
  if ( v13 )
    *v1 = *((_QWORD *)NextInterfaceForThread + 2);
  v15 = *(_QWORD *)(a1 + 72);
  v16 = *(_QWORD *)(a1 + 40);
  v17 = *(_QWORD *)(a1 + 56);
  if ( v15 )
    *(_DWORD *)(a1 + 80) = 32;
  IppFillInterfaceData((_DWORD)NextInterfaceForThread, 0, v16, v17, v15);
  if ( *((int *)NextInterfaceForThread + 36) <= 0 )
LABEL_48:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(NextInterfaceForThread + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)NextInterfaceForThread + 17),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)NextInterfaceForThread);
  return 0LL;
}
