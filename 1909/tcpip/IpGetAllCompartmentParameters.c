/*
 * XREFs of IpGetAllCompartmentParameters @ 0x1C00BC040
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C0067250 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IpGetAllCompartmentParameters(__int64 a1)
{
  volatile signed __int32 *v1; // r12
  __int64 v3; // r14
  __int64 v4; // rdx
  int ThreadObjectCompartmentId; // r15d
  KIRQL v6; // r13
  _QWORD **v7; // rcx
  _QWORD *i; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  int v11; // ecx
  volatile signed __int32 v12; // r15d
  KIRQL v13; // r13
  _QWORD **v14; // rcx
  _QWORD *j; // rax
  volatile signed __int32 *v16; // rbx
  void *v17; // rcx
  char v18; // dl
  size_t v19; // r8
  volatile signed __int32 *v20; // rdi
  KIRQL v21; // r12
  unsigned int LockArray_high; // r15d
  __int64 v23; // r14
  __int64 v24; // r14
  size_t v25; // r8
  void *v26; // rcx
  int v28; // ecx
  volatile signed __int32 *NextCompartment; // rax
  __int64 v30; // rcx
  __int64 Src; // [rsp+28h] [rbp-79h] BYREF
  __int64 v32; // [rsp+30h] [rbp-71h]
  _DWORD v33[4]; // [rsp+40h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+68h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+80h] [rbp-21h] BYREF
  __int64 v37; // [rsp+98h] [rbp-9h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-1h]
  __int64 v39; // [rsp+B0h] [rbp+Fh]
  __int64 v40; // [rsp+B8h] [rbp+17h]
  __int64 v41; // [rsp+C0h] [rbp+1Fh]

  v1 = *(volatile signed __int32 **)(a1 + 16);
  v37 = 0LL;
  v38 = 0uLL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v37, (char *)&v37 + 4);
  ThreadObjectCompartmentId = HIDWORD(v37);
  if ( !HIDWORD(v37) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v4);
  v6 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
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
    v38 = *(_OWORD *)((char *)v9 + 4);
    if ( *((int *)v9 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v9[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v9);
  }
  v11 = *(_DWORD *)(a1 + 32);
  if ( !v11 )
  {
    v12 = *v1;
    if ( !*v1 )
      v12 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v10);
    v13 = KfRaiseIrql(2u);
    memset(&v35, 0, sizeof(v35));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v35);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
    }
    v14 = (_QWORD **)(*(_QWORD *)(v3 + 17728) + 16LL * (v12 & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
    for ( j = *v14; j != v14; j = (_QWORD *)*j )
    {
      v16 = (volatile signed __int32 *)(j - 6);
      if ( *((_DWORD *)j - 12) == v12 )
      {
        _InterlockedIncrement(v16 + 8);
        goto LABEL_22;
      }
    }
    v16 = 0LL;
LABEL_22:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeLowerIrql(v13);
    if ( v16 )
    {
      v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      if ( HIDWORD(v37) == *v16 )
        goto LABEL_24;
      v30 = v38 - *(_QWORD *)(v16 + 1);
      if ( (_QWORD)v38 == *(_QWORD *)(v16 + 1) )
        v30 = *((_QWORD *)&v38 + 1) - *(_QWORD *)(v16 + 3);
      if ( !v30 || v37 == 0x1FFFFFFFFLL )
      {
LABEL_24:
        if ( *(_DWORD *)(a1 + 32) )
          *v1 = *v16;
        v17 = *(void **)(a1 + 40);
        if ( v17 )
        {
          v18 = *((_BYTE *)v16 + 64);
          v19 = *(unsigned int *)(a1 + 48);
          v32 = 0LL;
          Src = 0LL;
          LODWORD(Src) = *((_DWORD *)v16 + 17);
          HIDWORD(Src) = (v18 & 2) != 0;
          *(_WORD *)((char *)&Src + 5) = (v18 & 4) != 0;
          LODWORD(v32) = *((unsigned __int8 *)v16 + 65);
          HIDWORD(v32) = (v18 & 8) != 0;
          HIWORD(v32) = (v18 & 0x20) != 0;
          BYTE5(v32) = (v18 & 0x10) != 0;
          memmove(v17, &Src, v19);
        }
        if ( *(_QWORD *)(a1 + 56) )
        {
          v20 = v16 + 48;
          v33[0] = *((_DWORD *)v16 + 44);
          v21 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v23 = LockArray_high & v16[50];
          memset(&v36, 0, sizeof(v36));
          v24 = (v23 + 1) << 6;
          _InterlockedIncrement((volatile signed __int32 *)((char *)v16 + v24 + 192));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v16 + 24) )
          {
            _InterlockedDecrement((volatile signed __int32 *)((char *)v20 + v24));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16 + 24, &v36);
            _InterlockedIncrement((volatile signed __int32 *)((char *)v20 + v24));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
          }
          v33[1] = PtGetNumNodes(*((_QWORD *)v16 + 64));
          _InterlockedDecrement(&v20[16 * (LockArray_high & v16[50]) + 16]);
          KeLowerIrql(v21);
          v25 = *(unsigned int *)(a1 + 64);
          v26 = *(void **)(a1 + 56);
          v33[2] = *((_DWORD *)v16 + 297);
          v33[3] = *((_DWORD *)v16 + 176);
          memmove(v26, v33, v25);
        }
        *(_DWORD *)(a1 + 80) = 0;
        if ( *((int *)v16 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v16 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v16 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v16);
        return 0LL;
      }
      IppDereferenceCompartment((PVOID)v16);
    }
    return 3221226021LL;
  }
  v28 = v11 - 1;
  if ( v28 )
  {
    if ( v28 == 1 )
      goto LABEL_43;
    return 3221225485LL;
  }
  else
  {
    memset((void *)v1, 0, *(unsigned int *)(a1 + 24));
LABEL_43:
    while ( 1 )
    {
      NextCompartment = IppGetNextCompartment(v3, *v1, &v37);
      v16 = NextCompartment;
      if ( !NextCompartment )
        return 2147483674LL;
      if ( (NextCompartment[16] & 0x40) != 0 )
        goto LABEL_24;
      *v1 = *NextCompartment;
      IppDereferenceCompartment((PVOID)NextCompartment);
    }
  }
}
