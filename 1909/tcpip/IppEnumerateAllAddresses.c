/*
 * XREFs of IppEnumerateAllAddresses @ 0x1C006A50C
 * Callers:
 *     IpEnumerateAllAnycastAddresses @ 0x1C006A4D0 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C006A4F0 (IpEnumerateAllMulticastAddresses.c)
 * Callees:
 *     IppEnumerateInterfaceAddresses @ 0x1C006ADA0 (IppEnumerateInterfaceAddresses.c)
 *     IppGetNextInterface @ 0x1C006B650 (IppGetNextInterface.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 */

__int64 __fastcall IppEnumerateAllAddresses(int a1, __int64 *a2)
{
  int v2; // r8d
  __int64 *v3; // r13
  int v4; // r8d
  __int64 v5; // rax
  int v6; // r14d
  __int64 m; // r15
  __int64 v8; // rdx
  int ThreadObjectCompartmentId; // edi
  __int64 v10; // r12
  KIRQL v11; // si
  _QWORD **v12; // rcx
  _QWORD *i; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  int v16; // edi
  volatile signed __int32 *v17; // rbx
  __int64 NextInterface; // rsi
  KIRQL v19; // r14
  _QWORD **v20; // rcx
  _QWORD *j; // rax
  _QWORD *v22; // rdi
  _QWORD **v23; // r14
  KIRQL v24; // r15
  _QWORD *k; // rax
  volatile signed __int32 *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  int v29; // edi
  volatile signed __int32 *v30; // rbx
  KIRQL v31; // r14
  _QWORD **v32; // rcx
  _QWORD *n; // rax
  _QWORD *v34; // rdi
  _QWORD **v35; // r13
  _QWORD *ii; // r15
  volatile signed __int32 *v37; // r14
  int v38; // eax
  bool v39; // cc
  int v40; // r14d
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp-99h]
  int v47; // [rsp+3Ch] [rbp-95h] BYREF
  int v48; // [rsp+44h] [rbp-8Dh]
  unsigned int v49; // [rsp+48h] [rbp-89h]
  int v50; // [rsp+4Ch] [rbp-85h]
  __int64 Buf2; // [rsp+50h] [rbp-81h] BYREF
  __int64 v52; // [rsp+58h] [rbp-79h]
  __int64 *v53; // [rsp+60h] [rbp-71h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+80h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+98h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v57; // [rsp+B0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v58; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v59; // [rsp+E0h] [rbp+Fh] BYREF
  __int128 v60; // [rsp+E8h] [rbp+17h]

  v47 = 0;
  v2 = *((_DWORD *)a2 + 8);
  v53 = a2;
  v3 = a2;
  v50 = a1;
  v49 = 0;
  v59 = 0LL;
  v60 = 0uLL;
  if ( !v2 )
    return 3221225474LL;
  v4 = v2 - 1;
  if ( !v4 )
  {
    v5 = *a2;
    v6 = *((_DWORD *)a2 + 22);
    v48 = v6;
    m = *(_QWORD *)(v5 + 32);
    v52 = m;
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v59, (char *)&v59 + 4);
    ThreadObjectCompartmentId = HIDWORD(v59);
    if ( !HIDWORD(v59) )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v8);
    v10 = m + 17736;
    v11 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(m + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(m + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(m + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(m + 17736), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(m + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v12 = (_QWORD **)(*(_QWORD *)(m + 17728)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(m + 17724) - 1)));
    for ( i = *v12; i != v12; i = (_QWORD *)*i )
    {
      v14 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)v14 + 8);
        goto LABEL_11;
      }
    }
    v14 = 0LL;
LABEL_11:
    _InterlockedDecrement((volatile signed __int32 *)(m + 17744));
    KeLowerIrql(v11);
    if ( v14 )
    {
      v60 = *(_OWORD *)((char *)v14 + 4);
      if ( *((int *)v14 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v14[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v14);
    }
    v16 = HIDWORD(v59);
    if ( v59 == 0x1FFFFFFFFLL )
    {
      NextInterface = IppGetNextInterface(m, 0LL);
      goto LABEL_46;
    }
    v17 = 0LL;
    NextInterface = 0LL;
    if ( (_DWORD)v59 == -1 )
    {
      v22 = (_QWORD *)(m + 17752);
    }
    else
    {
      if ( !HIDWORD(v59) )
        v16 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v15);
      v19 = KfRaiseIrql(2u);
      memset(&v55, 0, sizeof(v55));
      _InterlockedIncrement((volatile signed __int32 *)(m + 17744));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(m + 17736)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(m + 17744));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(m + 17736), &v55);
        _InterlockedIncrement((volatile signed __int32 *)(m + 17744));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v55);
      }
      v20 = (_QWORD **)(*(_QWORD *)(m + 17728) + 16LL * (v16 & (unsigned int)(*(_DWORD *)(m + 17724) - 1)));
      for ( j = *v20; j != v20; j = (_QWORD *)*j )
      {
        v17 = (volatile signed __int32 *)(j - 6);
        if ( *((_DWORD *)j - 12) == v16 )
        {
          _InterlockedIncrement(v17 + 8);
          goto LABEL_25;
        }
      }
      v17 = 0LL;
LABEL_25:
      _InterlockedDecrement((volatile signed __int32 *)(m + 17744));
      KeLowerIrql(v19);
      if ( !v17 )
      {
LABEL_79:
        *((_DWORD *)v3 + 22) = v47;
        return v49;
      }
      v22 = v17 + 36;
    }
    v23 = (_QWORD **)(v22 + 2);
    v24 = KfRaiseIrql(2u);
    memset(&v56, 0, sizeof(v56));
    _InterlockedIncrement((volatile signed __int32 *)v22 + 2);
    if ( !KeTestSpinLock(v22) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v22 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v22, &v56);
      _InterlockedIncrement((volatile signed __int32 *)v22 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v56);
    }
    for ( k = *v23; k != v23; k = (_QWORD *)*k )
    {
      if ( v17 )
      {
        v26 = (volatile signed __int32 *)(k - 21);
LABEL_33:
        NextInterface = (__int64)v26;
        _InterlockedIncrement(v26 + 36);
        break;
      }
      v26 = (volatile signed __int32 *)(k - 19);
      v42 = *(k - 19);
      v43 = *(_QWORD *)(v42 + 4) - v60;
      if ( !v43 )
        v43 = *(_QWORD *)(v42 + 12) - *((_QWORD *)&v60 + 1);
      if ( !v43 )
        goto LABEL_33;
    }
    _InterlockedDecrement((volatile signed __int32 *)v22 + 2);
    KeLowerIrql(v24);
    if ( v17 )
    {
      if ( *((int *)v17 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v17 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v17 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v17);
    }
LABEL_44:
    for ( m = v52; ; NextInterface = IppGetNextInterface(m, &Buf2) )
    {
      v6 = v48;
LABEL_46:
      if ( !NextInterface )
        goto LABEL_79;
      Buf2 = *(_QWORD *)(NextInterface + 16);
      if ( v50 == 1 )
      {
        v27 = 600LL;
      }
      else if ( v50 == 2 )
      {
        v27 = 624LL;
      }
      else
      {
        v27 = v50 == 4 ? 648LL : 672LL;
      }
      v28 = v27 + NextInterface;
      if ( v6 )
      {
        v38 = IppEnumerateInterfaceAddresses(NextInterface, v28, v50, (_DWORD)v3, (__int64)&v47);
        v39 = *(_DWORD *)(NextInterface + 144) <= 0;
        v40 = v38;
        v49 = v38;
        if ( v39 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NextInterface + 144), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(NextInterface + 136),
            IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)NextInterface);
        if ( v40 < 0 )
          goto LABEL_79;
      }
      else
      {
        v47 += *(_DWORD *)(v28 + 16);
        if ( *(int *)(NextInterface + 144) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NextInterface + 144), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(NextInterface + 136),
            IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)NextInterface);
      }
      v29 = HIDWORD(v59);
      if ( v59 != 0x1FFFFFFFFLL )
        break;
    }
    v30 = 0LL;
    NextInterface = 0LL;
    if ( (_DWORD)v59 == -1 )
    {
      v34 = (_QWORD *)(m + 17752);
      goto LABEL_67;
    }
    if ( !HIDWORD(v59) )
      v29 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v28);
    v31 = KfRaiseIrql(2u);
    memset(&v57, 0, sizeof(v57));
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v57);
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v57);
    }
    v32 = (_QWORD **)(*(_QWORD *)(m + 17728) + 16LL * (v29 & (unsigned int)(*(_DWORD *)(m + 17724) - 1)));
    for ( n = *v32; n != v32; n = (_QWORD *)*n )
    {
      v30 = (volatile signed __int32 *)(n - 6);
      if ( *((_DWORD *)n - 12) == v29 )
      {
        _InterlockedIncrement(v30 + 8);
        goto LABEL_65;
      }
    }
    v30 = 0LL;
LABEL_65:
    _InterlockedDecrement((volatile signed __int32 *)(m + 17744));
    KeLowerIrql(v31);
    if ( v30 )
    {
      v34 = v30 + 36;
LABEL_67:
      v35 = (_QWORD **)(v34 + 2);
      NewIrql = KfRaiseIrql(2u);
      memset(&v58, 0, sizeof(v58));
      _InterlockedIncrement((volatile signed __int32 *)v34 + 2);
      if ( !KeTestSpinLock(v34) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v34 + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v34, &v58);
        _InterlockedIncrement((volatile signed __int32 *)v34 + 2);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v58);
      }
      for ( ii = *v35; ; ii = (_QWORD *)*ii )
      {
        if ( ii == v35 )
        {
LABEL_39:
          _InterlockedDecrement((volatile signed __int32 *)v34 + 2);
          KeLowerIrql(NewIrql);
          if ( v30 )
          {
            if ( *((int *)v30 + 8) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v30 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v30 + 16),
                IppCleanupCompartmentWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v30);
          }
          v3 = v53;
          goto LABEL_44;
        }
        if ( v30 )
        {
          v37 = (volatile signed __int32 *)(ii - 21);
        }
        else
        {
          v37 = (volatile signed __int32 *)(ii - 19);
          v44 = *(ii - 19);
          v45 = *(_QWORD *)(v44 + 4) - v60;
          if ( !v45 )
            v45 = *(_QWORD *)(v44 + 12) - *((_QWORD *)&v60 + 1);
          if ( v45 )
            continue;
        }
        if ( memcmp((const void *)(v37 + 4), &Buf2, 8uLL) > 0 )
        {
          NextInterface = (__int64)v37;
          _InterlockedIncrement(v37 + 36);
          goto LABEL_39;
        }
      }
    }
    goto LABEL_79;
  }
  if ( v4 == 1 )
    return 3221225474LL;
  else
    return 3221225485LL;
}
