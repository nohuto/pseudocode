/*
 * XREFs of IpGetAllCompartmentParameters @ 0x1C00C74A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C009A6F4 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IpGetAllCompartmentParameters(__int64 a1)
{
  volatile signed __int32 *v1; // r12
  __int64 v3; // r14
  int ThreadObjectCompartmentId; // r15d
  KIRQL v5; // r13
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rdi
  int v9; // ecx
  volatile signed __int32 v10; // edi
  KIRQL v11; // r15
  _QWORD **v12; // rcx
  _QWORD *j; // rax
  volatile signed __int32 *v14; // rbx
  void *v15; // rcx
  char v16; // dl
  size_t v17; // r8
  volatile signed __int32 *v18; // rdi
  KIRQL v19; // r12
  unsigned int LockArray_high; // r15d
  __int64 v21; // r14
  size_t v22; // r8
  void *v23; // rcx
  int v25; // ecx
  volatile signed __int32 *NextCompartment; // rax
  __int64 v27; // rcx
  __int64 Src; // [rsp+28h] [rbp-59h] BYREF
  __int64 v29; // [rsp+30h] [rbp-51h]
  _DWORD v30[4]; // [rsp+40h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+68h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v33; // [rsp+80h] [rbp-1h] BYREF
  __int64 v34; // [rsp+98h] [rbp+17h] BYREF
  __int128 v35; // [rsp+A0h] [rbp+1Fh]

  v1 = *(volatile signed __int32 **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v34 = 0LL;
  v35 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v34, (char *)&v34 + 4);
  ThreadObjectCompartmentId = HIDWORD(v34);
  if ( !HIDWORD(v34) )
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
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
  KeLowerIrql(v5);
  if ( v8 )
  {
    v35 = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      goto LABEL_55;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( !v9 )
  {
    v10 = *v1;
    if ( !*v1 )
      v10 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v11 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19840), &v32);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
    }
    v12 = (_QWORD **)(*(_QWORD *)(v3 + 19832) + 16LL * (v10 & (unsigned int)(*(_DWORD *)(v3 + 19828) - 1)));
    for ( j = *v12; j != v12; j = (_QWORD *)*j )
    {
      v14 = (volatile signed __int32 *)(j - 6);
      if ( *((_DWORD *)j - 12) == v10 )
      {
        _InterlockedIncrement(v14 + 8);
        goto LABEL_22;
      }
    }
    v14 = 0LL;
LABEL_22:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
    KeLowerIrql(v11);
    if ( v14 )
    {
      if ( HIDWORD(v34) == *v14 )
        goto LABEL_24;
      v27 = v35 - *(_QWORD *)(v14 + 1);
      if ( (_QWORD)v35 == *(_QWORD *)(v14 + 1) )
        v27 = *((_QWORD *)&v35 + 1) - *(_QWORD *)(v14 + 3);
      if ( !v27 || v34 == 0x1FFFFFFFFLL )
      {
LABEL_24:
        if ( *(_DWORD *)(a1 + 32) )
          *v1 = *v14;
        v15 = *(void **)(a1 + 40);
        if ( v15 )
        {
          v16 = *((_BYTE *)v14 + 64);
          v17 = *(unsigned int *)(a1 + 48);
          v29 = 0LL;
          Src = 0LL;
          LODWORD(Src) = *((_DWORD *)v14 + 17);
          HIDWORD(Src) = (v16 & 2) != 0;
          *(_WORD *)((char *)&Src + 5) = (v16 & 4) != 0;
          LODWORD(v29) = *((unsigned __int8 *)v14 + 65);
          HIDWORD(v29) = (v16 & 8) != 0;
          HIWORD(v29) = (v16 & 0x20) != 0;
          BYTE5(v29) = (v16 & 0x10) != 0;
          memmove(v15, &Src, v17);
        }
        if ( *(_QWORD *)(a1 + 56) )
        {
          v18 = v14 + 48;
          v30[0] = *((_DWORD *)v14 + 44);
          v19 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v21 = ((LockArray_high & v14[50]) + 1LL) << 6;
          _InterlockedIncrement((volatile signed __int32 *)((char *)v14 + v21 + 192));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v14 + 24) )
          {
            _InterlockedDecrement((volatile signed __int32 *)((char *)v18 + v21));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 24, &v33);
            _InterlockedIncrement((volatile signed __int32 *)((char *)v18 + v21));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v33);
          }
          v30[1] = PtGetNumNodes(*((_QWORD *)v14 + 64));
          _InterlockedDecrement(&v18[16 * (LockArray_high & v14[50]) + 16]);
          KeLowerIrql(v19);
          v22 = *(unsigned int *)(a1 + 64);
          v23 = *(void **)(a1 + 56);
          v30[2] = *((_DWORD *)v14 + 297);
          v30[3] = *((_DWORD *)v14 + 176);
          memmove(v23, v30, v22);
        }
        *(_DWORD *)(a1 + 80) = 0;
        if ( *((int *)v14 + 8) > 0 )
        {
          if ( _InterlockedExchangeAdd(v14 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v14 + 16),
              IppCleanupCompartmentWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v14);
          return 0LL;
        }
LABEL_55:
        KeBugCheck(0x1Cu);
      }
      IppDereferenceCompartment((PVOID)v14);
    }
    return 3221226021LL;
  }
  v25 = v9 - 1;
  if ( v25 )
  {
    if ( v25 == 1 )
      goto LABEL_42;
    return 3221225485LL;
  }
  else
  {
    memset((void *)v1, 0, *(unsigned int *)(a1 + 24));
LABEL_42:
    while ( 1 )
    {
      NextCompartment = IppGetNextCompartment(v3, *v1, &v34);
      v14 = NextCompartment;
      if ( !NextCompartment )
        return 2147483674LL;
      if ( (NextCompartment[16] & 0x40) != 0 )
        goto LABEL_24;
      *v1 = *NextCompartment;
      IppDereferenceCompartment((PVOID)NextCompartment);
    }
  }
}
