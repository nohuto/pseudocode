/*
 * XREFs of IppEnumerateAllAddresses @ 0x1C0033D08
 * Callers:
 *     IpEnumerateAllMulticastAddresses @ 0x1C0031910 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C0031930 (IpEnumerateAllAnycastAddresses.c)
 * Callees:
 *     IppEnumerateInterfaceAddresses @ 0x1C00345B0 (IppEnumerateInterfaceAddresses.c)
 *     IppGetNextInterface @ 0x1C0034E1C (IppGetNextInterface.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 */

__int64 __fastcall IppEnumerateAllAddresses(int a1, __int64 *a2)
{
  int v2; // r8d
  __int64 *v3; // r12
  int v4; // r8d
  __int64 v5; // rax
  int v6; // r14d
  __int64 m; // r15
  int ThreadObjectCompartmentId; // edi
  __int64 v9; // r13
  KIRQL v10; // si
  _QWORD **v11; // rcx
  _QWORD *i; // rax
  _QWORD *v13; // rbx
  int v14; // edi
  volatile signed __int32 *v15; // rbx
  __int64 NextInterface; // rsi
  KIRQL v17; // r14
  _QWORD **v18; // rcx
  _QWORD *j; // rax
  _QWORD *v20; // rdi
  _QWORD **v21; // r14
  KIRQL v22; // r15
  _QWORD *k; // rax
  volatile signed __int32 *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  int v27; // edi
  volatile signed __int32 *v28; // rbx
  KIRQL v29; // r14
  _QWORD **v30; // rcx
  _QWORD *n; // rax
  _QWORD *v32; // rdi
  _QWORD **v33; // r12
  _QWORD *ii; // r15
  volatile signed __int32 *v35; // r14
  int v36; // eax
  bool v37; // cc
  int v38; // r14d
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp-99h]
  int v45; // [rsp+3Ch] [rbp-95h] BYREF
  int v46; // [rsp+44h] [rbp-8Dh]
  unsigned int v47; // [rsp+48h] [rbp-89h]
  int v48; // [rsp+4Ch] [rbp-85h]
  __int64 Buf2; // [rsp+50h] [rbp-81h] BYREF
  __int64 v50; // [rsp+58h] [rbp-79h]
  __int64 *v51; // [rsp+60h] [rbp-71h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+80h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+98h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+B0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+C8h] [rbp-9h] BYREF
  _BYTE v57[24]; // [rsp+E0h] [rbp+Fh] BYREF

  v45 = 0;
  v2 = *((_DWORD *)a2 + 8);
  v3 = a2;
  v51 = a2;
  v48 = a1;
  v47 = 0;
  if ( !v2 )
    return 3221225474LL;
  v4 = v2 - 1;
  if ( !v4 )
  {
    v5 = *a2;
    v6 = *((_DWORD *)a2 + 22);
    v46 = v6;
    m = *(_QWORD *)(v5 + 32);
    memset(v57, 0, sizeof(v57));
    v50 = m;
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v57, &v57[4]);
    ThreadObjectCompartmentId = *(_DWORD *)&v57[4];
    if ( !*(_DWORD *)&v57[4] )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v9 = m + 19840;
    v10 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(m + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(m + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(m + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(m + 19840), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(m + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v11 = (_QWORD **)(*(_QWORD *)(m + 19832)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(m + 19828) - 1)));
    for ( i = *v11; i != v11; i = (_QWORD *)*i )
    {
      v13 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)v13 + 8);
        goto LABEL_11;
      }
    }
    v13 = 0LL;
LABEL_11:
    _InterlockedDecrement((volatile signed __int32 *)(m + 19848));
    KeLowerIrql(v10);
    if ( v13 )
    {
      *(_OWORD *)&v57[8] = *(_OWORD *)((char *)v13 + 4);
      if ( *((int *)v13 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v13[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v13);
    }
    v14 = *(_DWORD *)&v57[4];
    if ( *(_QWORD *)v57 == 0x1FFFFFFFFLL )
    {
      NextInterface = IppGetNextInterface(m, 0LL);
      goto LABEL_46;
    }
    v15 = 0LL;
    NextInterface = 0LL;
    if ( *(_DWORD *)v57 == -1 )
    {
      v20 = (_QWORD *)(m + 19856);
    }
    else
    {
      if ( !*(_DWORD *)&v57[4] )
        v14 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v17 = KfRaiseIrql(2u);
      memset(&v53, 0, sizeof(v53));
      _InterlockedIncrement((volatile signed __int32 *)(m + 19848));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(m + 19840)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(m + 19848));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(m + 19840), &v53);
        _InterlockedIncrement((volatile signed __int32 *)(m + 19848));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
      }
      v18 = (_QWORD **)(*(_QWORD *)(m + 19832) + 16LL * (v14 & (unsigned int)(*(_DWORD *)(m + 19828) - 1)));
      for ( j = *v18; j != v18; j = (_QWORD *)*j )
      {
        v15 = (volatile signed __int32 *)(j - 6);
        if ( *((_DWORD *)j - 12) == v14 )
        {
          _InterlockedIncrement(v15 + 8);
          goto LABEL_25;
        }
      }
      v15 = 0LL;
LABEL_25:
      _InterlockedDecrement((volatile signed __int32 *)(m + 19848));
      KeLowerIrql(v17);
      if ( !v15 )
      {
LABEL_78:
        *((_DWORD *)v3 + 22) = v45;
        return v47;
      }
      v20 = v15 + 36;
    }
    v21 = (_QWORD **)(v20 + 2);
    v22 = KfRaiseIrql(2u);
    memset(&v54, 0, sizeof(v54));
    _InterlockedIncrement((volatile signed __int32 *)v20 + 2);
    if ( !KeTestSpinLock(v20) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v20 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v20, &v54);
      _InterlockedIncrement((volatile signed __int32 *)v20 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
    }
    for ( k = *v21; k != v21; k = (_QWORD *)*k )
    {
      if ( v15 )
      {
        v24 = (volatile signed __int32 *)(k - 22);
LABEL_33:
        NextInterface = (__int64)v24;
        _InterlockedIncrement(v24 + 38);
        break;
      }
      v24 = (volatile signed __int32 *)(k - 20);
      v40 = *(k - 20);
      v41 = *(_QWORD *)(v40 + 4) - *(_QWORD *)&v57[8];
      if ( !v41 )
        v41 = *(_QWORD *)(v40 + 12) - *(_QWORD *)&v57[16];
      if ( !v41 )
        goto LABEL_33;
    }
    _InterlockedDecrement((volatile signed __int32 *)v20 + 2);
    KeLowerIrql(v22);
    if ( v15 )
    {
      if ( *((int *)v15 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v15 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
    }
LABEL_44:
    for ( m = v50; ; NextInterface = IppGetNextInterface(m, &Buf2) )
    {
      v6 = v46;
LABEL_46:
      if ( !NextInterface )
        goto LABEL_78;
      Buf2 = *(_QWORD *)(NextInterface + 16);
      if ( v48 == 1 )
      {
        v25 = 608LL;
      }
      else if ( v48 == 2 )
      {
        v25 = 632LL;
      }
      else
      {
        v25 = v48 == 4 ? 656LL : 680LL;
      }
      v26 = v25 + NextInterface;
      if ( v6 )
      {
        v36 = IppEnumerateInterfaceAddresses(NextInterface, v26, v48, (_DWORD)v3, (__int64)&v45);
        v37 = *(_DWORD *)(NextInterface + 152) <= 0;
        v38 = v36;
        v47 = v36;
        if ( v37 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NextInterface + 152), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(NextInterface + 144),
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)NextInterface);
        if ( v38 < 0 )
          goto LABEL_78;
      }
      else
      {
        v45 += *(_DWORD *)(v26 + 16);
        if ( *(int *)(NextInterface + 152) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NextInterface + 152), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(NextInterface + 144),
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)NextInterface);
      }
      v27 = *(_DWORD *)&v57[4];
      if ( *(_QWORD *)v57 != 0x1FFFFFFFFLL )
        break;
    }
    v28 = 0LL;
    NextInterface = 0LL;
    if ( *(_DWORD *)v57 == -1 )
    {
      v32 = (_QWORD *)(m + 19856);
      goto LABEL_66;
    }
    if ( !*(_DWORD *)&v57[4] )
      v27 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v29 = KfRaiseIrql(2u);
    memset(&v55, 0, sizeof(v55));
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v55);
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v55);
    }
    v30 = (_QWORD **)(*(_QWORD *)(m + 19832) + 16LL * (v27 & (unsigned int)(*(_DWORD *)(m + 19828) - 1)));
    for ( n = *v30; n != v30; n = (_QWORD *)*n )
    {
      v28 = (volatile signed __int32 *)(n - 6);
      if ( *((_DWORD *)n - 12) == v27 )
      {
        _InterlockedIncrement(v28 + 8);
        goto LABEL_64;
      }
    }
    v28 = 0LL;
LABEL_64:
    _InterlockedDecrement((volatile signed __int32 *)(m + 19848));
    KeLowerIrql(v29);
    if ( v28 )
    {
      v32 = v28 + 36;
LABEL_66:
      v33 = (_QWORD **)(v32 + 2);
      NewIrql = KfRaiseIrql(2u);
      memset(&v56, 0, sizeof(v56));
      _InterlockedIncrement((volatile signed __int32 *)v32 + 2);
      if ( !KeTestSpinLock(v32) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v32 + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v32, &v56);
        _InterlockedIncrement((volatile signed __int32 *)v32 + 2);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v56);
      }
      for ( ii = *v33; ; ii = (_QWORD *)*ii )
      {
        if ( ii == v33 )
        {
LABEL_39:
          _InterlockedDecrement((volatile signed __int32 *)v32 + 2);
          KeLowerIrql(NewIrql);
          if ( v28 )
          {
            if ( *((int *)v28 + 8) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v28 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v28 + 16),
                IppCleanupCompartmentWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v28);
          }
          v3 = v51;
          goto LABEL_44;
        }
        if ( v28 )
        {
          v35 = (volatile signed __int32 *)(ii - 22);
        }
        else
        {
          v35 = (volatile signed __int32 *)(ii - 20);
          v42 = *(ii - 20);
          v43 = *(_QWORD *)(v42 + 4) - *(_QWORD *)&v57[8];
          if ( !v43 )
            v43 = *(_QWORD *)(v42 + 12) - *(_QWORD *)&v57[16];
          if ( v43 )
            continue;
        }
        if ( memcmp((const void *)(v35 + 4), &Buf2, 8uLL) > 0 )
        {
          NextInterface = (__int64)v35;
          _InterlockedIncrement(v35 + 38);
          goto LABEL_39;
        }
      }
    }
    goto LABEL_78;
  }
  if ( v4 == 1 )
    return 3221225474LL;
  else
    return 3221225485LL;
}
