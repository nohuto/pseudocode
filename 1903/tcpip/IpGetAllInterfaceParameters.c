/*
 * XREFs of IpGetAllInterfaceParameters @ 0x1C0067CA0
 * Callers:
 *     <none>
 * Callees:
 *     IppFillInterfaceData @ 0x1C0068468 (IppFillInterfaceData.c)
 *     IppGetNextInterfaceForThread @ 0x1C0069D00 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall IpGetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // r12
  __int64 v3; // rsi
  int ThreadObjectCompartmentId; // r14d
  KIRQL v5; // r15
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  int v9; // ecx
  KIRQL v10; // r14
  _QWORD *j; // rdx
  __int64 NextInterfaceForThread; // rbx
  int v13; // eax
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // rcx
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+38h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-19h] BYREF
  __int64 v23; // [rsp+68h] [rbp-1h] BYREF
  __int128 v24; // [rsp+70h] [rbp+7h]
  __int64 v25; // [rsp+80h] [rbp+17h]
  __int64 v26; // [rsp+88h] [rbp+1Fh]
  __int64 v27; // [rsp+90h] [rbp+27h]

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v23 = 0LL;
  v24 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v23, (char *)&v23 + 4);
  ThreadObjectCompartmentId = HIDWORD(v23);
  if ( !HIDWORD(v23) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  memset(&v21, 0, sizeof(v21));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v21);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v21);
  }
  v6 = (_QWORD **)(*(_QWORD *)(v3 + 17728)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    v8 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
      goto LABEL_9;
    }
  }
  v8 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
  KeLowerIrql(v5);
  if ( v8 )
  {
    v24 = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      KeBugCheck(0x1Cu);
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
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, &v23, v1);
  }
  else
  {
    v10 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17752)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17752), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( j = *(_QWORD **)(v3 + 17768); ; j = (_QWORD *)*j )
    {
      if ( j == (_QWORD *)(v3 + 17768) )
      {
        NextInterfaceForThread = 0LL;
        goto LABEL_21;
      }
      NextInterfaceForThread = (__int64)(j - 19);
      if ( *v1 == *(j - 17) )
        break;
    }
    _InterlockedIncrement((volatile signed __int32 *)(NextInterfaceForThread + 144));
LABEL_21:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
    KeLowerIrql(v10);
    if ( NextInterfaceForThread )
    {
      v18 = *(_QWORD *)NextInterfaceForThread;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      if ( HIDWORD(v23) != *(_DWORD *)v18 )
      {
        v20 = v24 - *(_QWORD *)(v18 + 4);
        if ( (_QWORD)v24 == *(_QWORD *)(v18 + 4) )
          v20 = *((_QWORD *)&v24 + 1) - *(_QWORD *)(v18 + 12);
        if ( v20 && v23 != 0x1FFFFFFFFLL )
        {
          IppDereferenceInterface((PVOID)NextInterfaceForThread);
          NextInterfaceForThread = 0LL;
        }
      }
    }
  }
  v13 = *(_DWORD *)(a1 + 32);
  if ( !NextInterfaceForThread )
    return v13 != 0 ? -2147483622 : -1073741275;
  if ( v13 )
    *v1 = *(_QWORD *)(NextInterfaceForThread + 16);
  v15 = *(_QWORD *)(a1 + 72);
  v16 = *(_QWORD *)(a1 + 40);
  v17 = *(_QWORD *)(a1 + 56);
  if ( v15 )
    *(_DWORD *)(a1 + 80) = 32;
  IppFillInterfaceData(NextInterfaceForThread, 0, v16, v17, v15);
  if ( *(int *)(NextInterfaceForThread + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NextInterfaceForThread + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(NextInterfaceForThread + 136),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)NextInterfaceForThread);
  return 0LL;
}
