/*
 * XREFs of IpEnumerateAllInterfaces @ 0x1C0068E30
 * Callers:
 *     <none>
 * Callees:
 *     IppFillInterfaceData @ 0x1C00692F8 (IppFillInterfaceData.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007C8EC (IppIsCompartmentAccessibleByThread.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 */

__int64 __fastcall IpEnumerateAllInterfaces(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  __int64 v3; // r12
  int v4; // edx
  __int64 v5; // r13
  __int64 v6; // rdx
  int ThreadObjectCompartmentId; // esi
  KSPIN_LOCK *v8; // r15
  KIRQL v9; // r14
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rdi
  volatile signed __int32 *v13; // rdi
  unsigned int v14; // esi
  unsigned int v15; // r11d
  __int64 v16; // r14
  _QWORD **v17; // rdx
  _QWORD *j; // r9
  _QWORD *v19; // r10
  int v20; // r8d
  volatile signed __int32 *v21; // rsi
  unsigned int v22; // r13d
  unsigned int v23; // eax
  volatile signed __int32 *v24; // r14
  __int64 v25; // rax
  int v26; // r9d
  int v27; // r8d
  int v28; // edx
  volatile signed __int32 v29; // r13d
  __int64 v31; // rax
  unsigned int v32; // r12d
  _QWORD **v33; // rsi
  _QWORD *v34; // r15
  volatile signed __int32 *v35; // r14
  __int64 v36; // rcx
  KIRQL NewIrql; // [rsp+38h] [rbp-99h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-99h]
  KIRQL NewIrqlb; // [rsp+38h] [rbp-99h]
  unsigned int v40; // [rsp+3Ch] [rbp-95h]
  unsigned int v41; // [rsp+40h] [rbp-91h]
  volatile signed __int32 *v42; // [rsp+48h] [rbp-89h]
  __int64 v43; // [rsp+50h] [rbp-81h]
  KSPIN_LOCK *v44; // [rsp+58h] [rbp-79h]
  __int64 v45; // [rsp+60h] [rbp-71h]
  __int64 v46; // [rsp+68h] [rbp-69h]
  __int64 v47; // [rsp+70h] [rbp-61h]
  __int64 v48; // [rsp+78h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+A0h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+B8h] [rbp-19h] BYREF
  unsigned __int64 v53; // [rsp+D0h] [rbp-1h] BYREF
  __int128 v54; // [rsp+D8h] [rbp+7h]
  __int64 v55; // [rsp+E8h] [rbp+17h]
  __int64 v56; // [rsp+F0h] [rbp+1Fh]
  __int64 v57; // [rsp+F8h] [rbp+27h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v40 = 0;
  v3 = a1;
  v53 = 0LL;
  v54 = 0uLL;
  if ( !v1 )
    return 3221225474LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v41 = *(_DWORD *)(a1 + 88);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v48 = *(_QWORD *)(a1 + 16);
  v47 = *(_QWORD *)(a1 + 40);
  v46 = *(_QWORD *)(a1 + 56);
  v45 = *(_QWORD *)(a1 + 72);
  v43 = v5;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v53, (char *)&v53 + 4);
  ThreadObjectCompartmentId = HIDWORD(v53);
  if ( !HIDWORD(v53) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v6);
  v8 = (KSPIN_LOCK *)(v5 + 17736);
  v44 = (KSPIN_LOCK *)(v5 + 17736);
  v9 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v10 = (_QWORD **)(*(_QWORD *)(v5 + 17728)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 17724) - 1)));
  for ( i = *v10; i != v10; i = (_QWORD *)*i )
  {
    v12 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 8);
      goto LABEL_11;
    }
  }
  v12 = 0LL;
LABEL_11:
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
  KeLowerIrql(v9);
  if ( v12 )
  {
    v54 = *(_OWORD *)((char *)v12 + 4);
    if ( *((int *)v12 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
  }
  v13 = 0LL;
  v42 = 0LL;
  if ( v53 >= 0xFFFFFFFF )
  {
    NewIrql = KfRaiseIrql(2u);
    memset(&v51, 0, sizeof(v51));
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &v51);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
    }
    v14 = *(_DWORD *)(v5 + 17724);
    v15 = 0;
    if ( v14 )
    {
      v16 = *(_QWORD *)(v5 + 17728);
      do
      {
        v17 = (_QWORD **)(v16 + 16LL * v15);
        for ( j = *v17; j != v17; j = (_QWORD *)*j )
        {
          v19 = j - 6;
          v20 = *((_DWORD *)j - 12);
          if ( v20 > 0 )
          {
            v55 = 0LL;
            v56 = 0LL;
            v57 = 0LL;
            if ( HIDWORD(v53) == v20 )
              goto LABEL_85;
            if ( (_DWORD)v53 == -1 )
            {
              v36 = v54 - *(_QWORD *)((char *)v19 + 4);
              if ( (_QWORD)v54 == *(_QWORD *)((char *)v19 + 4) )
                v36 = *((_QWORD *)&v54 + 1) - *(_QWORD *)((char *)v19 + 12);
              if ( !v36 || HIDWORD(v53) == 1 )
              {
LABEL_85:
                if ( !v13 || v20 < *v13 )
                {
                  v42 = (volatile signed __int32 *)(j - 6);
                  v13 = (volatile signed __int32 *)(j - 6);
                  if ( v20 == 1 )
                    goto LABEL_26;
                }
              }
            }
          }
        }
        ++v15;
      }
      while ( v15 < v14 );
LABEL_26:
      if ( v13 )
        _InterlockedIncrement(v13 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
    KeLowerIrql(NewIrql);
    if ( !v13 )
      goto LABEL_52;
    while ( 1 )
    {
      v21 = v13 + 36;
      NewIrqla = KfRaiseIrql(2u);
      memset(&v52, 0, sizeof(v52));
      _InterlockedIncrement(v13 + 38);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v13 + 18) )
      {
        _InterlockedDecrement(v13 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13 + 18, &v52);
        _InterlockedIncrement(v13 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
      }
      v22 = v40;
      v23 = v41;
      if ( v40 >= v41 )
      {
        v22 = *((_DWORD *)v13 + 44) + v40;
      }
      else
      {
        v24 = (volatile signed __int32 *)*((_QWORD *)v13 + 20);
        if ( v24 == v13 + 40 )
          goto LABEL_46;
        do
        {
          if ( v22 < v23 )
          {
            if ( v45 )
              v25 = v45 + 32LL * v22;
            else
              v25 = 0LL;
            if ( v46 )
              v26 = v46 + 88 * v22;
            else
              v26 = 0;
            if ( v47 )
              v27 = v47 + 240 * v22;
            else
              v27 = 0;
            v28 = v48 + 8 * v22;
            if ( !v48 )
              v28 = 0;
            IppFillInterfaceData((_DWORD)v24 - 168, v28, v27, v26, v25);
            v23 = v41;
          }
          v24 = *(volatile signed __int32 **)v24;
          ++v22;
        }
        while ( v24 != v13 + 40 );
        v13 = v42;
        v8 = v44;
        v21 = v42 + 36;
      }
      v40 = v22;
LABEL_46:
      _InterlockedDecrement(v21 + 2);
      KeLowerIrql(NewIrqla);
      v29 = *v13;
      if ( *((int *)v13 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
      v13 = 0LL;
      v42 = 0LL;
      if ( (_DWORD)v53 == -1 || HIDWORD(v53) != v29 )
      {
        NewIrqlb = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel(v8);
        v31 = v43;
        v32 = 0;
        if ( *(_DWORD *)(v43 + 17724) )
        {
          while ( 1 )
          {
            v33 = (_QWORD **)(*(_QWORD *)(v31 + 17728) + 16LL * v32);
            v34 = *v33;
            if ( *v33 != v33 )
              break;
LABEL_63:
            if ( ++v32 >= *(_DWORD *)(v31 + 17724) )
              goto LABEL_64;
          }
          while ( 1 )
          {
            v35 = (volatile signed __int32 *)(v34 - 6);
            if ( *((_DWORD *)v34 - 12) > v29
              && (unsigned __int8)IppIsCompartmentAccessibleByThread(v34 - 6, &v53, 0LL)
              && (!v13 || *v35 < *v13) )
            {
              v42 = (volatile signed __int32 *)(v34 - 6);
              v13 = (volatile signed __int32 *)(v34 - 6);
              if ( *v35 == v29 + 1 )
                break;
            }
            v34 = (_QWORD *)*v34;
            if ( v34 == v33 )
            {
              v31 = v43;
              goto LABEL_63;
            }
          }
          v31 = v43;
LABEL_64:
          v8 = v44;
          if ( v13 )
            _InterlockedIncrement(v13 + 8);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v31 + 17744));
        KeLowerIrql(NewIrqlb);
        if ( v13 )
          continue;
      }
      v3 = a1;
      break;
    }
  }
LABEL_52:
  *(_DWORD *)(v3 + 88) = v40;
  if ( v41 )
  {
    if ( v41 < v40 )
      return 261;
  }
  return v2;
}
