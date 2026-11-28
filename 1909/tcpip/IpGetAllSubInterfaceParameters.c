/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1C007C1F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006CA68 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C007C1B4 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007C8EC (IppIsCompartmentAccessibleByThread.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppCleanupSubInterface @ 0x1C0178444 (IppCleanupSubInterface.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // r15
  __int64 v2; // r14
  __int64 v3; // r12
  __int64 v4; // rdx
  int ThreadObjectCompartmentId; // edi
  KIRQL v6; // si
  _QWORD **v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  int v10; // ecx
  __int64 v11; // rsi
  KIRQL v12; // di
  _QWORD *v13; // rdx
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD **v17; // rsi
  _QWORD *v18; // rdi
  volatile signed __int32 *v19; // rdi
  volatile signed __int32 *v20; // r13
  int v21; // ebx
  KIRQL v22; // si
  _QWORD **v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rbx
  volatile signed __int32 **v26; // rsi
  volatile signed __int32 *v27; // rbx
  volatile signed __int32 *v28; // rsi
  _QWORD *v29; // rbx
  KIRQL v30; // si
  int v31; // eax
  _DWORD *v32; // rcx
  __int64 v33; // rdi
  int v34; // esi
  __int64 v35; // rbx
  _QWORD *v36; // rax
  __int64 v37; // rcx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v40; // r8
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rax
  KIRQL v44; // [rsp+20h] [rbp-A9h]
  KIRQL v45; // [rsp+20h] [rbp-A9h]
  volatile signed __int32 *v46; // [rsp+28h] [rbp-A1h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-91h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+50h] [rbp-79h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+68h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+80h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+98h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-1h] BYREF
  __int128 v55; // [rsp+D0h] [rbp+7h]
  __int64 v56; // [rsp+E0h] [rbp+17h]
  __int64 v57; // [rsp+E8h] [rbp+1Fh]
  __int64 v58; // [rsp+F0h] [rbp+27h]

  v1 = *(_QWORD **)(a1 + 16);
  v2 = 0LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v54 = 0LL;
  v55 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v54, (char *)&v54 + 4);
  ThreadObjectCompartmentId = HIDWORD(v54);
  if ( !HIDWORD(v54) )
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
  v8 = *v7;
  if ( *v7 == v7 )
  {
LABEL_94:
    v9 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v9 = v8 - 6;
      if ( *((_DWORD *)v8 - 12) == ThreadObjectCompartmentId )
        break;
      v8 = (_QWORD *)*v8;
      if ( v8 == v7 )
        goto LABEL_94;
    }
    _InterlockedIncrement((volatile signed __int32 *)v9 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
  KeLowerIrql(v6);
  if ( v9 )
  {
    v55 = *(_OWORD *)((char *)v9 + 4);
    if ( *((int *)v9 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v9[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v9);
  }
  v10 = *(_DWORD *)(a1 + 32);
  if ( v10 == 2 )
  {
LABEL_13:
    v11 = v3 + 17752;
    v12 = KfRaiseIrql(2u);
    memset(&v49, 0, sizeof(v49));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17752)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17752), &v49);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
    }
    v13 = *(_QWORD **)(v3 + 17768);
    if ( v13 == (_QWORD *)(v3 + 17768) )
    {
LABEL_18:
      v14 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v14 = v13 - 19;
        if ( *v1 == *(v13 - 17) )
          break;
        v13 = (_QWORD *)*v13;
        if ( v13 == (_QWORD *)(v3 + 17768) )
          goto LABEL_18;
      }
      _InterlockedIncrement((volatile signed __int32 *)v14 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
    KeLowerIrql(v12);
    if ( !v14 )
      goto LABEL_34;
    v16 = *v14;
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    if ( HIDWORD(v54) != *(_DWORD *)v16 )
    {
      if ( (_DWORD)v54 != -1 )
        goto LABEL_102;
      v41 = v55 - *(_QWORD *)(v16 + 4);
      if ( (_QWORD)v55 == *(_QWORD *)(v16 + 4) )
        v41 = *((_QWORD *)&v55 + 1) - *(_QWORD *)(v16 + 12);
      if ( v41 && HIDWORD(v54) != 1 )
      {
LABEL_102:
        IppDereferenceInterface(v14);
        while ( 1 )
        {
LABEL_34:
          v19 = 0LL;
          v20 = 0LL;
          if ( (_DWORD)v54 == -1 )
          {
            v25 = (_QWORD *)v11;
          }
          else
          {
            v21 = HIDWORD(v54);
            if ( !HIDWORD(v54) )
              v21 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v15);
            v22 = KfRaiseIrql(2u);
            memset(&v51, 0, sizeof(v51));
            _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v51);
              _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
            }
            v23 = (_QWORD **)(*(_QWORD *)(v3 + 17728) + 16LL * (v21 & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
            v24 = *v23;
            if ( *v23 == v23 )
            {
LABEL_109:
              v19 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v19 = (volatile signed __int32 *)(v24 - 6);
                if ( *((_DWORD *)v24 - 12) == v21 )
                  break;
                v24 = (_QWORD *)*v24;
                if ( v24 == v23 )
                  goto LABEL_109;
              }
              _InterlockedIncrement(v19 + 8);
            }
            _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
            KeLowerIrql(v22);
            if ( !v19 )
              goto LABEL_68;
            v25 = v19 + 36;
          }
          v46 = (volatile signed __int32 *)v25;
          v26 = (volatile signed __int32 **)(v25 + 2);
          v45 = KfRaiseIrql(2u);
          memset(&v52, 0, sizeof(v52));
          _InterlockedIncrement((volatile signed __int32 *)v25 + 2);
          if ( !KeTestSpinLock(v25) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v25 + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v25, &v52);
            _InterlockedIncrement((volatile signed __int32 *)v25 + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
          }
          v27 = *v26;
          if ( *v26 != (volatile signed __int32 *)v26 )
          {
            do
            {
              if ( v19 )
              {
                v28 = v27 - 42;
              }
              else
              {
                v28 = v27 - 38;
                v42 = *((_QWORD *)v27 - 19);
                v43 = *(_QWORD *)(v42 + 4) - v55;
                if ( !v43 )
                  v43 = *(_QWORD *)(v42 + 12) - *((_QWORD *)&v55 + 1);
                if ( v43 )
                  goto LABEL_51;
              }
              if ( !v1 || memcmp((const void *)(v28 + 4), v1, 8uLL) > 0 )
              {
                v20 = v28;
                _InterlockedIncrement(v28 + 36);
                break;
              }
LABEL_51:
              v27 = *(volatile signed __int32 **)v27;
            }
            while ( v27 != v46 + 4 );
          }
          _InterlockedDecrement(v46 + 2);
          KeLowerIrql(v45);
          if ( v19 )
          {
            if ( *((int *)v19 + 8) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v19 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v19 + 16),
                IppCleanupCompartmentWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v19);
          }
          if ( v20 )
          {
            v29 = v20 + 90;
            v30 = KfRaiseIrql(2u);
            memset(&v53, 0, sizeof(v53));
            _InterlockedIncrement(v20 + 74);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v20 + 36) )
            {
              _InterlockedDecrement(v20 + 74);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20 + 36, &v53);
              _InterlockedIncrement(v20 + 74);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
            }
            if ( (_QWORD *)*v29 == v29 )
            {
              v2 = 0LL;
            }
            else
            {
              v2 = *v29 - 64LL;
              if ( *v29 != 64LL )
                _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
            }
            _InterlockedDecrement(v20 + 74);
            KeLowerIrql(v30);
            *v1 = *((_QWORD *)v20 + 2);
            if ( *((int *)v20 + 36) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v20 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v20 + 17),
                IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v20);
            v11 = v3 + 17752;
            if ( !v2 )
              continue;
          }
          goto LABEL_68;
        }
      }
    }
    v17 = (_QWORD **)(v14 + 45);
    v44 = KfRaiseIrql(2u);
    memset(&v50, 0, sizeof(v50));
    _InterlockedIncrement((volatile signed __int32 *)v14 + 74);
    if ( !KeTestSpinLock(v14 + 36) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v14 + 74);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v14 + 36, &v50);
      _InterlockedIncrement((volatile signed __int32 *)v14 + 74);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
    }
    v18 = *v17;
    if ( *v17 == v17 )
      goto LABEL_28;
    while ( 1 )
    {
      v2 = (__int64)(v18 - 8);
      if ( v1 == (_QWORD *)-8LL || memcmp((const void *)(v2 + 16), v1 + 1, 8uLL) > 0 )
        break;
      v18 = (_QWORD *)*v18;
      if ( v18 == v17 )
        goto LABEL_28;
    }
    if ( v18 == v17 )
    {
LABEL_28:
      v2 = 0LL;
    }
    else if ( v18 != (_QWORD *)64 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
    }
    _InterlockedDecrement((volatile signed __int32 *)v14 + 74);
    KeLowerIrql(v44);
    if ( *((int *)v14 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v14[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v14);
    if ( !v2 )
    {
      v11 = v3 + 17752;
      goto LABEL_34;
    }
    goto LABEL_68;
  }
  if ( v10 )
  {
    if ( v10 != 1 )
      return 3221225485LL;
    memset(v1, 0, *(unsigned int *)(a1 + 24));
    goto LABEL_13;
  }
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, v1, v1 + 1);
  v2 = (__int64)SubInterfaceByLuid;
  if ( SubInterfaceByLuid )
  {
    LOBYTE(v40) = 1;
    if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), &v54, v40) )
    {
      IppDereferenceSubInterface((volatile signed __int32 *)v2);
      v2 = 0LL;
    }
  }
LABEL_68:
  v31 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( v31 )
    {
      *v1 = *(_QWORD *)(*(_QWORD *)(v2 + 8) + 16LL);
      v1[1] = *(_QWORD *)(v2 + 16);
    }
    v32 = *(_DWORD **)(a1 + 40);
    if ( v32 )
      *v32 = *(_DWORD *)(v2 + 84);
    v33 = *(_QWORD *)(a1 + 56);
    if ( v33 )
    {
      v34 = -1;
      memset(*(void **)(a1 + 56), 0, 0x60uLL);
      v35 = -1LL;
      *(_DWORD *)v33 = *(_DWORD *)(v2 + 88);
      while ( 1 )
      {
        if ( v35 == -1 )
        {
          v34 = 0;
          v35 = 0LL;
        }
        else
        {
          ++v34;
          ++v35;
          if ( v34 == KeQueryActiveProcessorCountEx(0xFFFFu) )
            break;
        }
        v36 = *(_QWORD **)(v2 + 96);
        v37 = v36[v35];
        if ( !v35 || v37 != *v36 )
        {
          *(_QWORD *)(v33 + 8) += *(_QWORD *)(v37 + 56);
          *(_QWORD *)(v33 + 16) += *(_QWORD *)(v37 + 8);
          *(_QWORD *)(v33 + 24) += *(_QWORD *)(v37 + 48);
          *(_QWORD *)(v33 + 32) += *(_QWORD *)v37;
          *(_QWORD *)(v33 + 64) += *(_QWORD *)(v37 + 16);
          *(_QWORD *)(v33 + 72) += *(_QWORD *)(v37 + 24);
          *(_QWORD *)(v33 + 80) += *(_QWORD *)(v37 + 32);
          *(_QWORD *)(v33 + 88) += *(_QWORD *)(v37 + 40);
          *(_DWORD *)(v33 + 40) += *(_DWORD *)(v37 + 64);
          *(_DWORD *)(v33 + 44) += *(_DWORD *)(v37 + 68);
          *(_DWORD *)(v33 + 48) += *(_DWORD *)(v37 + 72);
          *(_DWORD *)(v33 + 52) += *(_DWORD *)(v37 + 76);
          *(_DWORD *)(v33 + 56) += *(_DWORD *)(v37 + 80);
          *(_DWORD *)(v33 + 60) += *(_DWORD *)(v37 + 84);
        }
      }
    }
    *(_DWORD *)(a1 + 80) = 0;
    if ( *(int *)(v2 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupSubInterface((PVOID)v2);
    return 0LL;
  }
  else if ( v31 )
  {
    return 2147483674LL;
  }
  else
  {
    return 3221226021LL;
  }
}
