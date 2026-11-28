/*
 * XREFs of IpGetAllCompartmentParameters @ 0x1C0088D60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C0078E08 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IpGetAllCompartmentParameters(__int64 a1)
{
  volatile signed __int32 *v1; // r12
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  int ThreadObjectCompartmentId; // r15d
  KIRQL v7; // r13
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // ecx
  volatile signed __int32 v14; // r15d
  KIRQL v15; // r13
  _QWORD **v16; // rcx
  _QWORD *j; // rax
  volatile signed __int32 *v18; // rbx
  void *v19; // rcx
  char v20; // dl
  size_t v21; // r8
  volatile signed __int32 *v22; // rdi
  KIRQL v23; // r12
  unsigned int LockArray_high; // r15d
  __int64 v25; // r14
  size_t v26; // r8
  void *v27; // rcx
  int v29; // ecx
  volatile signed __int32 *NextCompartment; // rax
  __int64 v31; // rcx
  __int64 Src; // [rsp+28h] [rbp-59h] BYREF
  __int64 v33; // [rsp+30h] [rbp-51h]
  _DWORD v34[4]; // [rsp+40h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+68h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+80h] [rbp-1h] BYREF
  __int64 v38; // [rsp+98h] [rbp+17h] BYREF
  __int128 v39; // [rsp+A0h] [rbp+1Fh]

  v1 = *(volatile signed __int32 **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v38 = 0LL;
  v39 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v38, (char *)&v38 + 4);
  ThreadObjectCompartmentId = HIDWORD(v38);
  if ( !HIDWORD(v38) )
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
    v39 = *(_OWORD *)((char *)v10 + 4);
    if ( *((int *)v10 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
  }
  v13 = *(_DWORD *)(a1 + 32);
  if ( !v13 )
  {
    v14 = *v1;
    if ( !*v1 )
      v14 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v11, v12);
    v15 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17744)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17752));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17744), &v36);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
    }
    v16 = (_QWORD **)(*(_QWORD *)(v3 + 17736) + 16LL * (v14 & (unsigned int)(*(_DWORD *)(v3 + 17732) - 1)));
    for ( j = *v16; j != v16; j = (_QWORD *)*j )
    {
      v18 = (volatile signed __int32 *)(j - 6);
      if ( *((_DWORD *)j - 12) == v14 )
      {
        _InterlockedIncrement(v18 + 8);
        goto LABEL_22;
      }
    }
    v18 = 0LL;
LABEL_22:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17752));
    KeLowerIrql(v15);
    if ( v18 )
    {
      if ( HIDWORD(v38) == *v18 )
        goto LABEL_24;
      v31 = v39 - *(_QWORD *)(v18 + 1);
      if ( (_QWORD)v39 == *(_QWORD *)(v18 + 1) )
        v31 = *((_QWORD *)&v39 + 1) - *(_QWORD *)(v18 + 3);
      if ( !v31 || v38 == 0x1FFFFFFFFLL )
      {
LABEL_24:
        if ( *(_DWORD *)(a1 + 32) )
          *v1 = *v18;
        v19 = *(void **)(a1 + 40);
        if ( v19 )
        {
          v20 = *((_BYTE *)v18 + 64);
          v21 = *(unsigned int *)(a1 + 48);
          v33 = 0LL;
          Src = 0LL;
          LODWORD(Src) = *((_DWORD *)v18 + 17);
          HIDWORD(Src) = (v20 & 2) != 0;
          *(_WORD *)((char *)&Src + 5) = (v20 & 4) != 0;
          LODWORD(v33) = *((unsigned __int8 *)v18 + 65);
          HIDWORD(v33) = (v20 & 8) != 0;
          HIWORD(v33) = (v20 & 0x20) != 0;
          BYTE5(v33) = (v20 & 0x10) != 0;
          memmove(v19, &Src, v21);
        }
        if ( *(_QWORD *)(a1 + 56) )
        {
          v22 = v18 + 48;
          v34[0] = *((_DWORD *)v18 + 44);
          v23 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v25 = ((LockArray_high & v18[50]) + 1LL) << 6;
          _InterlockedIncrement((volatile signed __int32 *)((char *)v18 + v25 + 192));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v18 + 24) )
          {
            _InterlockedDecrement((volatile signed __int32 *)((char *)v22 + v25));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18 + 24, &v37);
            _InterlockedIncrement((volatile signed __int32 *)((char *)v22 + v25));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
          }
          v34[1] = PtGetNumNodes(*((_QWORD *)v18 + 64));
          _InterlockedDecrement(&v22[16 * (LockArray_high & v18[50]) + 16]);
          KeLowerIrql(v23);
          v26 = *(unsigned int *)(a1 + 64);
          v27 = *(void **)(a1 + 56);
          v34[2] = *((_DWORD *)v18 + 297);
          v34[3] = *((_DWORD *)v18 + 176);
          memmove(v27, v34, v26);
        }
        *(_DWORD *)(a1 + 80) = 0;
        if ( *((int *)v18 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v18 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v18 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v18);
        return 0LL;
      }
      IppDereferenceCompartment((PVOID)v18);
    }
    return 3221226021LL;
  }
  v29 = v13 - 1;
  if ( v29 )
  {
    if ( v29 == 1 )
      goto LABEL_43;
    return 3221225485LL;
  }
  else
  {
    memset((void *)v1, 0, *(unsigned int *)(a1 + 24));
LABEL_43:
    while ( 1 )
    {
      NextCompartment = IppGetNextCompartment(v3, *v1, (__int64)&v38);
      v18 = NextCompartment;
      if ( !NextCompartment )
        return 2147483674LL;
      if ( (NextCompartment[16] & 0x40) != 0 )
        goto LABEL_24;
      *v1 = *NextCompartment;
      IppDereferenceCompartment((PVOID)NextCompartment);
    }
  }
}
