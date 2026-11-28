/*
 * XREFs of IpEnumerateAllInterfaces @ 0x1C0067FA0
 * Callers:
 *     <none>
 * Callees:
 *     IppFillInterfaceData @ 0x1C0068468 (IppFillInterfaceData.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007BA5C (IppIsCompartmentAccessibleByThread.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 */

__int64 __fastcall IpEnumerateAllInterfaces(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  __int64 v3; // r12
  int v4; // edx
  __int64 v5; // r13
  int ThreadObjectCompartmentId; // esi
  KSPIN_LOCK *v7; // r15
  KIRQL v8; // r14
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rdi
  volatile signed __int32 *v12; // rdi
  unsigned int v13; // esi
  unsigned int v14; // r11d
  __int64 v15; // r14
  _QWORD **v16; // rdx
  _QWORD *j; // r9
  _QWORD *v18; // r10
  int v19; // r8d
  volatile signed __int32 *v20; // rsi
  unsigned int v21; // r13d
  unsigned int v22; // eax
  volatile signed __int32 *v23; // r14
  __int64 v24; // rax
  int v25; // r9d
  int v26; // r8d
  int v27; // edx
  volatile signed __int32 v28; // r13d
  __int64 v30; // rax
  unsigned int v31; // r12d
  _QWORD **v32; // rsi
  _QWORD *v33; // r15
  volatile signed __int32 *v34; // r14
  __int64 v35; // rcx
  KIRQL NewIrql; // [rsp+38h] [rbp-99h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-99h]
  KIRQL NewIrqlb; // [rsp+38h] [rbp-99h]
  unsigned int v39; // [rsp+3Ch] [rbp-95h]
  unsigned int v40; // [rsp+40h] [rbp-91h]
  volatile signed __int32 *v41; // [rsp+48h] [rbp-89h]
  __int64 v42; // [rsp+50h] [rbp-81h]
  KSPIN_LOCK *v43; // [rsp+58h] [rbp-79h]
  __int64 v44; // [rsp+60h] [rbp-71h]
  __int64 v45; // [rsp+68h] [rbp-69h]
  __int64 v46; // [rsp+70h] [rbp-61h]
  __int64 v47; // [rsp+78h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+A0h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+B8h] [rbp-19h] BYREF
  unsigned __int64 v52; // [rsp+D0h] [rbp-1h] BYREF
  __int128 v53; // [rsp+D8h] [rbp+7h]
  __int64 v54; // [rsp+E8h] [rbp+17h]
  __int64 v55; // [rsp+F0h] [rbp+1Fh]
  __int64 v56; // [rsp+F8h] [rbp+27h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v39 = 0;
  v3 = a1;
  v52 = 0LL;
  v53 = 0uLL;
  if ( !v1 )
    return 3221225474LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v40 = *(_DWORD *)(a1 + 88);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v47 = *(_QWORD *)(a1 + 16);
  v46 = *(_QWORD *)(a1 + 40);
  v45 = *(_QWORD *)(a1 + 56);
  v44 = *(_QWORD *)(a1 + 72);
  v42 = v5;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v52, (char *)&v52 + 4);
  ThreadObjectCompartmentId = HIDWORD(v52);
  if ( !HIDWORD(v52) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v7 = (KSPIN_LOCK *)(v5 + 17736);
  v43 = (KSPIN_LOCK *)(v5 + 17736);
  v8 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v5 + 17728)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 17724) - 1)));
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
      goto LABEL_11;
    }
  }
  v11 = 0LL;
LABEL_11:
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
  KeLowerIrql(v8);
  if ( v11 )
  {
    v53 = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
  }
  v12 = 0LL;
  v41 = 0LL;
  if ( v52 >= 0xFFFFFFFF )
  {
    NewIrql = KfRaiseIrql(2u);
    memset(&v50, 0, sizeof(v50));
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &v50);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
    }
    v13 = *(_DWORD *)(v5 + 17724);
    v14 = 0;
    if ( v13 )
    {
      v15 = *(_QWORD *)(v5 + 17728);
      do
      {
        v16 = (_QWORD **)(v15 + 16LL * v14);
        for ( j = *v16; j != v16; j = (_QWORD *)*j )
        {
          v18 = j - 6;
          v19 = *((_DWORD *)j - 12);
          if ( v19 > 0 )
          {
            v54 = 0LL;
            v55 = 0LL;
            v56 = 0LL;
            if ( HIDWORD(v52) == v19 )
              goto LABEL_85;
            if ( (_DWORD)v52 == -1 )
            {
              v35 = v53 - *(_QWORD *)((char *)v18 + 4);
              if ( (_QWORD)v53 == *(_QWORD *)((char *)v18 + 4) )
                v35 = *((_QWORD *)&v53 + 1) - *(_QWORD *)((char *)v18 + 12);
              if ( !v35 || HIDWORD(v52) == 1 )
              {
LABEL_85:
                if ( !v12 || v19 < *v12 )
                {
                  v41 = (volatile signed __int32 *)(j - 6);
                  v12 = (volatile signed __int32 *)(j - 6);
                  if ( v19 == 1 )
                    goto LABEL_26;
                }
              }
            }
          }
        }
        ++v14;
      }
      while ( v14 < v13 );
LABEL_26:
      if ( v12 )
        _InterlockedIncrement(v12 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
    KeLowerIrql(NewIrql);
    if ( !v12 )
      goto LABEL_52;
    while ( 1 )
    {
      v20 = v12 + 36;
      NewIrqla = KfRaiseIrql(2u);
      memset(&v51, 0, sizeof(v51));
      _InterlockedIncrement(v12 + 38);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v12 + 18) )
      {
        _InterlockedDecrement(v12 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12 + 18, &v51);
        _InterlockedIncrement(v12 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
      }
      v21 = v39;
      v22 = v40;
      if ( v39 >= v40 )
      {
        v21 = *((_DWORD *)v12 + 44) + v39;
      }
      else
      {
        v23 = (volatile signed __int32 *)*((_QWORD *)v12 + 20);
        if ( v23 == v12 + 40 )
          goto LABEL_46;
        do
        {
          if ( v21 < v22 )
          {
            if ( v44 )
              v24 = v44 + 32LL * v21;
            else
              v24 = 0LL;
            if ( v45 )
              v25 = v45 + 88 * v21;
            else
              v25 = 0;
            if ( v46 )
              v26 = v46 + 240 * v21;
            else
              v26 = 0;
            v27 = v47 + 8 * v21;
            if ( !v47 )
              v27 = 0;
            IppFillInterfaceData((_DWORD)v23 - 168, v27, v26, v25, v24);
            v22 = v40;
          }
          v23 = *(volatile signed __int32 **)v23;
          ++v21;
        }
        while ( v23 != v12 + 40 );
        v12 = v41;
        v7 = v43;
        v20 = v41 + 36;
      }
      v39 = v21;
LABEL_46:
      _InterlockedDecrement(v20 + 2);
      KeLowerIrql(NewIrqla);
      v28 = *v12;
      if ( *((int *)v12 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v12 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v12 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v12);
      v12 = 0LL;
      v41 = 0LL;
      if ( (_DWORD)v52 == -1 || HIDWORD(v52) != v28 )
      {
        NewIrqlb = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel(v7);
        v30 = v42;
        v31 = 0;
        if ( *(_DWORD *)(v42 + 17724) )
        {
          while ( 1 )
          {
            v32 = (_QWORD **)(*(_QWORD *)(v30 + 17728) + 16LL * v31);
            v33 = *v32;
            if ( *v32 != v32 )
              break;
LABEL_63:
            if ( ++v31 >= *(_DWORD *)(v30 + 17724) )
              goto LABEL_64;
          }
          while ( 1 )
          {
            v34 = (volatile signed __int32 *)(v33 - 6);
            if ( *((_DWORD *)v33 - 12) > v28
              && (unsigned __int8)IppIsCompartmentAccessibleByThread(v33 - 6, &v52, 0LL)
              && (!v12 || *v34 < *v12) )
            {
              v41 = (volatile signed __int32 *)(v33 - 6);
              v12 = (volatile signed __int32 *)(v33 - 6);
              if ( *v34 == v28 + 1 )
                break;
            }
            v33 = (_QWORD *)*v33;
            if ( v33 == v32 )
            {
              v30 = v42;
              goto LABEL_63;
            }
          }
          v30 = v42;
LABEL_64:
          v7 = v43;
          if ( v12 )
            _InterlockedIncrement(v12 + 8);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v30 + 17744));
        KeLowerIrql(NewIrqlb);
        if ( v12 )
          continue;
      }
      v3 = a1;
      break;
    }
  }
LABEL_52:
  *(_DWORD *)(v3 + 88) = v39;
  if ( v40 )
  {
    if ( v40 < v39 )
      return 261;
  }
  return v2;
}
