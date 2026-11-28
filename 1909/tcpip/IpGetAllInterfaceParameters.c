/*
 * XREFs of IpGetAllInterfaceParameters @ 0x1C0068B30
 * Callers:
 *     <none>
 * Callees:
 *     IppFillInterfaceData @ 0x1C00692F8 (IppFillInterfaceData.c)
 *     IppGetNextInterfaceForThread @ 0x1C006AB90 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IpGetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // r12
  __int64 v3; // rsi
  __int64 v4; // rdx
  int ThreadObjectCompartmentId; // r14d
  KIRQL v6; // r15
  _QWORD **v7; // rcx
  _QWORD *i; // rax
  _QWORD *v9; // rbx
  int v10; // ecx
  KIRQL v11; // r14
  _QWORD *j; // rdx
  __int64 NextInterfaceForThread; // rbx
  int v14; // eax
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // ecx
  __int64 v21; // rcx
  struct _KLOCK_QUEUE_HANDLE v22; // [rsp+38h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-19h] BYREF
  __int64 v24; // [rsp+68h] [rbp-1h] BYREF
  __int128 v25; // [rsp+70h] [rbp+7h]
  __int64 v26; // [rsp+80h] [rbp+17h]
  __int64 v27; // [rsp+88h] [rbp+1Fh]
  __int64 v28; // [rsp+90h] [rbp+27h]

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v24 = 0LL;
  v25 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v24, (char *)&v24 + 4);
  ThreadObjectCompartmentId = HIDWORD(v24);
  if ( !HIDWORD(v24) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v4);
  v6 = KfRaiseIrql(2u);
  memset(&v22, 0, sizeof(v22));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v22);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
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
    v25 = *(_OWORD *)((char *)v9 + 4);
    if ( *((int *)v9 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v9[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v9);
  }
  v10 = *(_DWORD *)(a1 + 32);
  if ( v10 )
  {
    v20 = v10 - 1;
    if ( v20 )
    {
      if ( v20 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, &v24, v1);
  }
  else
  {
    v11 = KfRaiseIrql(2u);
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
    KeLowerIrql(v11);
    if ( NextInterfaceForThread )
    {
      v19 = *(_QWORD *)NextInterfaceForThread;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      if ( HIDWORD(v24) != *(_DWORD *)v19 )
      {
        v21 = v25 - *(_QWORD *)(v19 + 4);
        if ( (_QWORD)v25 == *(_QWORD *)(v19 + 4) )
          v21 = *((_QWORD *)&v25 + 1) - *(_QWORD *)(v19 + 12);
        if ( v21 && v24 != 0x1FFFFFFFFLL )
        {
          IppDereferenceInterface((PVOID)NextInterfaceForThread);
          NextInterfaceForThread = 0LL;
        }
      }
    }
  }
  v14 = *(_DWORD *)(a1 + 32);
  if ( !NextInterfaceForThread )
    return v14 != 0 ? -2147483622 : -1073741275;
  if ( v14 )
    *v1 = *(_QWORD *)(NextInterfaceForThread + 16);
  v16 = *(_QWORD *)(a1 + 72);
  v17 = *(_QWORD *)(a1 + 40);
  v18 = *(_QWORD *)(a1 + 56);
  if ( v16 )
    *(_DWORD *)(a1 + 80) = 32;
  IppFillInterfaceData(NextInterfaceForThread, 0, v17, v18, v16);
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
