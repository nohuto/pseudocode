/*
 * XREFs of IpEnumerateAllInterfaces @ 0x1C0089980
 * Callers:
 *     <none>
 * Callees:
 *     IppFillInterfaceData @ 0x1C0089E40 (IppFillInterfaceData.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C00DCFF0 (IppIsCompartmentAccessibleByThread.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

__int64 __fastcall IpEnumerateAllInterfaces(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  unsigned int v3; // r12d
  int v4; // edx
  __int64 v5; // r13
  __int64 v6; // rax
  int ThreadObjectCompartmentId; // r14d
  __int64 v8; // rsi
  KIRQL v9; // r15
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rdi
  volatile signed __int32 *v13; // rdi
  unsigned int v14; // r14d
  unsigned int v15; // r11d
  _QWORD **v16; // rdx
  _QWORD *j; // r9
  _QWORD *v18; // r10
  int v19; // r8d
  volatile signed __int32 *v20; // r14
  KIRQL v21; // r13
  unsigned int v22; // eax
  unsigned int v23; // ecx
  volatile signed __int32 *v24; // r15
  unsigned int v25; // ecx
  __int64 v26; // rax
  int v27; // r9d
  int v28; // r8d
  int v29; // edx
  volatile signed __int32 v30; // ecx
  unsigned int v32; // r13d
  _QWORD **v33; // r14
  _QWORD *v34; // r12
  volatile signed __int32 v35; // eax
  volatile signed __int32 *v36; // r15
  __int64 v37; // rcx
  KIRQL NewIrql; // [rsp+38h] [rbp-99h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-99h]
  volatile signed __int32 v40; // [rsp+3Ch] [rbp-95h]
  unsigned int v41; // [rsp+40h] [rbp-91h]
  unsigned int v42; // [rsp+44h] [rbp-8Dh]
  volatile signed __int32 *v43; // [rsp+48h] [rbp-89h]
  __int64 v44; // [rsp+50h] [rbp-81h]
  __int64 v45; // [rsp+58h] [rbp-79h]
  __int64 v46; // [rsp+60h] [rbp-71h]
  __int64 v47; // [rsp+68h] [rbp-69h]
  __int64 v48; // [rsp+70h] [rbp-61h]
  __int64 v49; // [rsp+78h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+A0h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+B8h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+D0h] [rbp-1h] BYREF
  unsigned __int64 v55; // [rsp+E8h] [rbp+17h] BYREF
  __int128 v56; // [rsp+F0h] [rbp+1Fh]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v3 = 0;
  v41 = 0;
  if ( !v1 )
    return 3221225474LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v42 = *(_DWORD *)(a1 + 88);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v49 = *(_QWORD *)(a1 + 16);
  v48 = *(_QWORD *)(a1 + 40);
  v47 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 72);
  v55 = 0LL;
  v56 = 0uLL;
  v44 = v5;
  v46 = v6;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v55, (char *)&v55 + 4);
  ThreadObjectCompartmentId = HIDWORD(v55);
  if ( !HIDWORD(v55) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = v5 + 19840;
  v45 = v5 + 19840;
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19840), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v10 = (_QWORD **)(*(_QWORD *)(v5 + 19832)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 19828) - 1)));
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
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 19848));
  KeLowerIrql(v9);
  if ( v12 )
  {
    v56 = *(_OWORD *)((char *)v12 + 4);
    if ( *((int *)v12 + 8) <= 0 )
LABEL_92:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
  }
  v13 = 0LL;
  v43 = 0LL;
  if ( v55 >= 0xFFFFFFFF )
  {
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19840), &v52);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
    }
    v14 = *(_DWORD *)(v5 + 19828);
    v15 = 0;
    if ( v14 )
    {
      do
      {
        v16 = (_QWORD **)(*(_QWORD *)(v5 + 19832) + 16LL * v15);
        for ( j = *v16; j != v16; j = (_QWORD *)*j )
        {
          v18 = j - 6;
          v19 = *((_DWORD *)j - 12);
          if ( v19 > 0 )
          {
            if ( HIDWORD(v55) == v19 )
              goto LABEL_85;
            if ( (_DWORD)v55 == -1 )
            {
              v37 = v56 - *(_QWORD *)((char *)v18 + 4);
              if ( (_QWORD)v56 == *(_QWORD *)((char *)v18 + 4) )
                v37 = *((_QWORD *)&v56 + 1) - *(_QWORD *)((char *)v18 + 12);
              if ( !v37 || HIDWORD(v55) == 1 )
              {
LABEL_85:
                if ( !v13 || v19 < *v13 )
                {
                  v43 = (volatile signed __int32 *)(j - 6);
                  v13 = (volatile signed __int32 *)(j - 6);
                  if ( v19 == 1 )
                    goto LABEL_25;
                }
              }
            }
          }
        }
        ++v15;
      }
      while ( v15 < v14 );
LABEL_25:
      if ( v13 )
        _InterlockedIncrement(v13 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19848));
    KeLowerIrql(NewIrql);
    if ( v13 )
    {
      do
      {
        v20 = v13 + 36;
        v21 = KfRaiseIrql(2u);
        _InterlockedIncrement(v13 + 38);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v13 + 18) )
        {
          _InterlockedDecrement(v13 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13 + 18, &v53);
          _InterlockedIncrement(v13 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
        }
        v22 = v41;
        v23 = v42;
        if ( v41 >= v42 )
        {
          v41 += *((_DWORD *)v13 + 44);
        }
        else
        {
          v24 = (volatile signed __int32 *)*((_QWORD *)v13 + 20);
          if ( v24 != v13 + 40 )
          {
            do
            {
              if ( v22 < v23 )
              {
                v25 = v22;
                if ( v46 )
                  v26 = v46 + 32LL * v22;
                else
                  v26 = 0LL;
                if ( v47 )
                  v27 = v47 + 88 * v25;
                else
                  v27 = 0;
                if ( v48 )
                  v28 = v48 + 240 * v25;
                else
                  v28 = 0;
                v29 = v49 + 8 * v25;
                if ( !v49 )
                  v29 = 0;
                IppFillInterfaceData((_DWORD)v24 - 168, v29, v28, v27, v26);
                v22 = v41;
                v23 = v42;
              }
              v24 = *(volatile signed __int32 **)v24;
              v41 = ++v22;
            }
            while ( v24 != v13 + 40 );
            v13 = v43;
            v8 = v45;
            v20 = v43 + 36;
          }
        }
        _InterlockedDecrement(v20 + 2);
        KeLowerIrql(v21);
        v30 = *v13;
        v40 = *v13;
        if ( *((int *)v13 + 8) <= 0 )
          goto LABEL_92;
        if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
          v30 = v40;
        }
        v13 = 0LL;
        v43 = 0LL;
        if ( (_DWORD)v55 != -1 && HIDWORD(v55) == v30 )
          break;
        NewIrqla = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v8) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v8 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v54);
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
        }
        v32 = 0;
        if ( *(_DWORD *)(v44 + 19828) )
        {
          do
          {
            v33 = (_QWORD **)(*(_QWORD *)(v44 + 19832) + 16LL * v32);
            v34 = *v33;
            if ( *v33 != v33 )
            {
              v35 = v40;
              do
              {
                v36 = (volatile signed __int32 *)(v34 - 6);
                if ( *((_DWORD *)v34 - 12) > v35 )
                {
                  if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(v34 - 6, &v55, 0LL) && (!v13 || *v36 < *v13) )
                  {
                    v13 = (volatile signed __int32 *)(v34 - 6);
                    v43 = (volatile signed __int32 *)(v34 - 6);
                    if ( *v36 == v40 + 1 )
                      goto LABEL_64;
                  }
                  v35 = v40;
                }
                v34 = (_QWORD *)*v34;
              }
              while ( v34 != v33 );
            }
            ++v32;
          }
          while ( v32 < *(_DWORD *)(v44 + 19828) );
LABEL_64:
          v8 = v45;
          if ( v13 )
            _InterlockedIncrement(v13 + 8);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v44 + 19848));
        KeLowerIrql(NewIrqla);
      }
      while ( v13 );
      v3 = v41;
    }
  }
  *(_DWORD *)(a1 + 88) = v3;
  if ( v42 )
  {
    if ( v42 < v3 )
      return 261;
  }
  return v2;
}
