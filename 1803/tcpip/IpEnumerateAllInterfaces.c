/*
 * XREFs of IpEnumerateAllInterfaces @ 0x1C0070580
 * Callers:
 *     <none>
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0032068 (IppIsCompartmentAccessibleByThread.c)
 *     IppFillInterfaceData @ 0x1C00709C4 (IppFillInterfaceData.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

__int64 __fastcall IpEnumerateAllInterfaces(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  unsigned int v3; // r13d
  int v4; // edx
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  int ThreadObjectCompartmentId; // r14d
  KIRQL v10; // r12
  _QWORD **v11; // rcx
  _QWORD *i; // rax
  _QWORD *v13; // rdi
  volatile signed __int32 *v14; // rdi
  KIRQL v15; // r12
  unsigned int v16; // esi
  unsigned int v17; // r11d
  _QWORD **v18; // rdx
  _QWORD *j; // r8
  _QWORD *v20; // r10
  int v21; // r9d
  volatile signed __int32 *v22; // rsi
  KIRQL v23; // r12
  unsigned int v24; // eax
  volatile signed __int32 *v25; // r14
  __int64 v26; // rax
  int v27; // r9d
  int v28; // r8d
  int v29; // edx
  volatile signed __int32 v30; // r13d
  unsigned int v32; // r12d
  _QWORD **v33; // rsi
  _QWORD *k; // r15
  volatile signed __int32 *v35; // r14
  __int64 v36; // rcx
  KIRQL NewIrql; // [rsp+38h] [rbp-99h]
  unsigned int v38; // [rsp+3Ch] [rbp-95h]
  unsigned int v39; // [rsp+40h] [rbp-91h]
  volatile signed __int32 *v40; // [rsp+48h] [rbp-89h]
  __int64 v41; // [rsp+50h] [rbp-81h]
  __int64 v42; // [rsp+58h] [rbp-79h]
  __int64 v43; // [rsp+60h] [rbp-71h]
  __int64 v44; // [rsp+68h] [rbp-69h]
  __int64 v45; // [rsp+70h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+98h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+B0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+C8h] [rbp-9h] BYREF
  unsigned __int64 v51; // [rsp+E0h] [rbp+Fh] BYREF
  __int128 v52; // [rsp+E8h] [rbp+17h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v3 = 0;
  v38 = 0;
  if ( !v1 )
    return 3221225474LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v39 = *(_DWORD *)(a1 + 88);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v45 = *(_QWORD *)(a1 + 16);
  v44 = *(_QWORD *)(a1 + 40);
  v43 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 72);
  v51 = 0LL;
  v52 = 0uLL;
  v41 = v5;
  v42 = v6;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v51, (char *)&v51 + 4);
  ThreadObjectCompartmentId = HIDWORD(v51);
  if ( !HIDWORD(v51) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v7, v8);
  v10 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17744), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v11 = (_QWORD **)(*(_QWORD *)(v5 + 17736)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 17732) - 1)));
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
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 17752));
  KeLowerIrql(v10);
  if ( v13 )
  {
    v52 = *(_OWORD *)((char *)v13 + 4);
    if ( *((int *)v13 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v13[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v13);
  }
  v14 = 0LL;
  v40 = 0LL;
  if ( v51 >= 0xFFFFFFFF )
  {
    v15 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17752));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17744)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17752));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17744), &v48);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17752));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
    }
    v16 = *(_DWORD *)(v5 + 17732);
    v17 = 0;
    if ( v16 )
    {
      do
      {
        v18 = (_QWORD **)(*(_QWORD *)(v5 + 17736) + 16LL * v17);
        for ( j = *v18; j != v18; j = (_QWORD *)*j )
        {
          v20 = j - 6;
          v21 = *((_DWORD *)j - 12);
          if ( v21 > 0 )
          {
            if ( HIDWORD(v51) == v21 )
              goto LABEL_85;
            if ( (_DWORD)v51 == -1 )
            {
              v36 = v52 - *(_QWORD *)((char *)v20 + 4);
              if ( (_QWORD)v52 == *(_QWORD *)((char *)v20 + 4) )
                v36 = *((_QWORD *)&v52 + 1) - *(_QWORD *)((char *)v20 + 12);
              if ( !v36 || HIDWORD(v51) == 1 )
              {
LABEL_85:
                if ( !v14 || v21 < *v14 )
                {
                  v40 = (volatile signed __int32 *)(j - 6);
                  v14 = (volatile signed __int32 *)(j - 6);
                  if ( v21 == 1 )
                    goto LABEL_25;
                }
              }
            }
          }
        }
        ++v17;
      }
      while ( v17 < v16 );
LABEL_25:
      if ( v14 )
        _InterlockedIncrement(v14 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17752));
    KeLowerIrql(v15);
    while ( v14 )
    {
      v22 = v14 + 36;
      v23 = KfRaiseIrql(2u);
      _InterlockedIncrement(v14 + 38);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v14 + 18) )
      {
        _InterlockedDecrement(v14 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 18, &v49);
        _InterlockedIncrement(v14 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
      }
      v24 = v39;
      if ( v3 >= v39 )
      {
        v38 = *((_DWORD *)v14 + 44) + v3;
      }
      else
      {
        v25 = (volatile signed __int32 *)*((_QWORD *)v14 + 20);
        if ( v25 != v14 + 40 )
        {
          do
          {
            if ( v3 < v24 )
            {
              if ( v42 )
                v26 = v42 + 32LL * v3;
              else
                v26 = 0LL;
              if ( v43 )
                v27 = v43 + 88 * v3;
              else
                v27 = 0;
              if ( v44 )
                v28 = v44 + 240 * v3;
              else
                v28 = 0;
              v29 = v45 + 8 * v3;
              if ( !v45 )
                v29 = 0;
              IppFillInterfaceData((_DWORD)v25 - 168, v29, v28, v27, v26);
              v24 = v39;
            }
            v25 = *(volatile signed __int32 **)v25;
            ++v3;
          }
          while ( v25 != v14 + 40 );
          v14 = v40;
          v38 = v3;
          v22 = v40 + 36;
        }
        v5 = v41;
      }
      _InterlockedDecrement(v22 + 2);
      KeLowerIrql(v23);
      v30 = *v14;
      if ( *((int *)v14 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v14 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v14 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
      v14 = 0LL;
      v40 = 0LL;
      if ( (_DWORD)v51 != -1 && HIDWORD(v51) == v30 )
      {
        v3 = v38;
        break;
      }
      NewIrql = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17752));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17744)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 17752));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17744), &v50);
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 17752));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
      }
      v32 = 0;
      if ( *(_DWORD *)(v5 + 17732) )
      {
        while ( 2 )
        {
          v33 = (_QWORD **)(*(_QWORD *)(v5 + 17736) + 16LL * v32);
          for ( k = *v33; k != v33; k = (_QWORD *)*k )
          {
            v35 = (volatile signed __int32 *)(k - 6);
            if ( *((_DWORD *)k - 12) > v30
              && IppIsCompartmentAccessibleByThread((__int64)(k - 6), &v51, 0)
              && (!v14 || *v35 < *v14) )
            {
              v40 = (volatile signed __int32 *)(k - 6);
              v14 = (volatile signed __int32 *)(k - 6);
              if ( *v35 == v30 + 1 )
              {
                v5 = v41;
                goto LABEL_66;
              }
            }
          }
          v5 = v41;
          if ( ++v32 < *(_DWORD *)(v41 + 17732) )
            continue;
          break;
        }
LABEL_66:
        if ( v14 )
          _InterlockedIncrement(v14 + 8);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17752));
      KeLowerIrql(NewIrql);
      v3 = v38;
    }
  }
  *(_DWORD *)(a1 + 88) = v3;
  if ( v39 )
  {
    if ( v39 < v3 )
      return 261;
  }
  return v2;
}
