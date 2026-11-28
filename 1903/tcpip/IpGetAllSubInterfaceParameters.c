/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1C007B360
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006BBD8 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007BA5C (IppIsCompartmentAccessibleByThread.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppCleanupSubInterface @ 0x1C0178A54 (IppCleanupSubInterface.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // r15
  __int64 v2; // r14
  __int64 v3; // r12
  int ThreadObjectCompartmentId; // edi
  KIRQL v5; // si
  _QWORD **v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  int v9; // ecx
  __int64 v10; // rsi
  KIRQL v11; // di
  _QWORD *v12; // rdx
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  _QWORD **v15; // rsi
  _QWORD *v16; // rdi
  volatile signed __int32 *v17; // rdi
  volatile signed __int32 *v18; // r13
  int v19; // ebx
  KIRQL v20; // si
  _QWORD **v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rbx
  volatile signed __int32 **v24; // rsi
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rsi
  _QWORD *v27; // rbx
  KIRQL v28; // si
  int v29; // eax
  _DWORD *v30; // rcx
  __int64 v31; // rdi
  int v32; // esi
  __int64 v33; // rbx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v38; // r8
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rax
  KIRQL v42; // [rsp+20h] [rbp-A9h]
  KIRQL v43; // [rsp+20h] [rbp-A9h]
  volatile signed __int32 *v44; // [rsp+28h] [rbp-A1h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-91h] BYREF
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+50h] [rbp-79h] BYREF
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+68h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+80h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+98h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v52; // [rsp+C8h] [rbp-1h] BYREF
  __int128 v53; // [rsp+D0h] [rbp+7h]
  __int64 v54; // [rsp+E0h] [rbp+17h]
  __int64 v55; // [rsp+E8h] [rbp+1Fh]
  __int64 v56; // [rsp+F0h] [rbp+27h]

  v1 = *(_QWORD **)(a1 + 16);
  v2 = 0LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v52 = 0LL;
  v53 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v52, (char *)&v52 + 4);
  ThreadObjectCompartmentId = HIDWORD(v52);
  if ( !HIDWORD(v52) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(*(_QWORD *)(v3 + 17728)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
  v7 = *v6;
  if ( *v6 == v6 )
  {
LABEL_94:
    v8 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v8 = v7 - 6;
      if ( *((_DWORD *)v7 - 12) == ThreadObjectCompartmentId )
        break;
      v7 = (_QWORD *)*v7;
      if ( v7 == v6 )
        goto LABEL_94;
    }
    _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
  KeLowerIrql(v5);
  if ( v8 )
  {
    v53 = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( v9 == 2 )
  {
LABEL_13:
    v10 = v3 + 17752;
    v11 = KfRaiseIrql(2u);
    memset(&v47, 0, sizeof(v47));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17752)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17752), &v47);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
    }
    v12 = *(_QWORD **)(v3 + 17768);
    if ( v12 == (_QWORD *)(v3 + 17768) )
    {
LABEL_18:
      v13 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v13 = v12 - 19;
        if ( *v1 == *(v12 - 17) )
          break;
        v12 = (_QWORD *)*v12;
        if ( v12 == (_QWORD *)(v3 + 17768) )
          goto LABEL_18;
      }
      _InterlockedIncrement((volatile signed __int32 *)v13 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
    KeLowerIrql(v11);
    if ( !v13 )
      goto LABEL_34;
    v14 = *v13;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    if ( HIDWORD(v52) != *(_DWORD *)v14 )
    {
      if ( (_DWORD)v52 != -1 )
        goto LABEL_102;
      v39 = v53 - *(_QWORD *)(v14 + 4);
      if ( (_QWORD)v53 == *(_QWORD *)(v14 + 4) )
        v39 = *((_QWORD *)&v53 + 1) - *(_QWORD *)(v14 + 12);
      if ( v39 && HIDWORD(v52) != 1 )
      {
LABEL_102:
        IppDereferenceInterface(v13);
        while ( 1 )
        {
LABEL_34:
          v17 = 0LL;
          v18 = 0LL;
          if ( (_DWORD)v52 == -1 )
          {
            v23 = (_QWORD *)v10;
          }
          else
          {
            v19 = HIDWORD(v52);
            if ( !HIDWORD(v52) )
              v19 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
            v20 = KfRaiseIrql(2u);
            memset(&v49, 0, sizeof(v49));
            _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v49);
              _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
            }
            v21 = (_QWORD **)(*(_QWORD *)(v3 + 17728) + 16LL * (v19 & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
            v22 = *v21;
            if ( *v21 == v21 )
            {
LABEL_109:
              v17 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v17 = (volatile signed __int32 *)(v22 - 6);
                if ( *((_DWORD *)v22 - 12) == v19 )
                  break;
                v22 = (_QWORD *)*v22;
                if ( v22 == v21 )
                  goto LABEL_109;
              }
              _InterlockedIncrement(v17 + 8);
            }
            _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
            KeLowerIrql(v20);
            if ( !v17 )
              goto LABEL_68;
            v23 = v17 + 36;
          }
          v44 = (volatile signed __int32 *)v23;
          v24 = (volatile signed __int32 **)(v23 + 2);
          v43 = KfRaiseIrql(2u);
          memset(&v50, 0, sizeof(v50));
          _InterlockedIncrement((volatile signed __int32 *)v23 + 2);
          if ( !KeTestSpinLock(v23) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v23 + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v23, &v50);
            _InterlockedIncrement((volatile signed __int32 *)v23 + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
          }
          v25 = *v24;
          if ( *v24 != (volatile signed __int32 *)v24 )
          {
            do
            {
              if ( v17 )
              {
                v26 = v25 - 42;
              }
              else
              {
                v26 = v25 - 38;
                v40 = *((_QWORD *)v25 - 19);
                v41 = *(_QWORD *)(v40 + 4) - v53;
                if ( !v41 )
                  v41 = *(_QWORD *)(v40 + 12) - *((_QWORD *)&v53 + 1);
                if ( v41 )
                  goto LABEL_51;
              }
              if ( !v1 || memcmp((const void *)(v26 + 4), v1, 8uLL) > 0 )
              {
                v18 = v26;
                _InterlockedIncrement(v26 + 36);
                break;
              }
LABEL_51:
              v25 = *(volatile signed __int32 **)v25;
            }
            while ( v25 != v44 + 4 );
          }
          _InterlockedDecrement(v44 + 2);
          KeLowerIrql(v43);
          if ( v17 )
          {
            if ( *((int *)v17 + 8) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v17 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v17 + 16),
                IppCleanupCompartmentWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v17);
          }
          if ( v18 )
          {
            v27 = v18 + 90;
            v28 = KfRaiseIrql(2u);
            memset(&v51, 0, sizeof(v51));
            _InterlockedIncrement(v18 + 74);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v18 + 36) )
            {
              _InterlockedDecrement(v18 + 74);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18 + 36, &v51);
              _InterlockedIncrement(v18 + 74);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
            }
            if ( (_QWORD *)*v27 == v27 )
            {
              v2 = 0LL;
            }
            else
            {
              v2 = *v27 - 64LL;
              if ( *v27 != 64LL )
                _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
            }
            _InterlockedDecrement(v18 + 74);
            KeLowerIrql(v28);
            *v1 = *((_QWORD *)v18 + 2);
            if ( *((int *)v18 + 36) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v18 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v18 + 17),
                IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v18);
            v10 = v3 + 17752;
            if ( !v2 )
              continue;
          }
          goto LABEL_68;
        }
      }
    }
    v15 = (_QWORD **)(v13 + 45);
    v42 = KfRaiseIrql(2u);
    memset(&v48, 0, sizeof(v48));
    _InterlockedIncrement((volatile signed __int32 *)v13 + 74);
    if ( !KeTestSpinLock(v13 + 36) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v13 + 74);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v13 + 36, &v48);
      _InterlockedIncrement((volatile signed __int32 *)v13 + 74);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
    }
    v16 = *v15;
    if ( *v15 == v15 )
      goto LABEL_28;
    while ( 1 )
    {
      v2 = (__int64)(v16 - 8);
      if ( v1 == (_QWORD *)-8LL || memcmp((const void *)(v2 + 16), v1 + 1, 8uLL) > 0 )
        break;
      v16 = (_QWORD *)*v16;
      if ( v16 == v15 )
        goto LABEL_28;
    }
    if ( v16 == v15 )
    {
LABEL_28:
      v2 = 0LL;
    }
    else if ( v16 != (_QWORD *)64 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
    }
    _InterlockedDecrement((volatile signed __int32 *)v13 + 74);
    KeLowerIrql(v42);
    if ( *((int *)v13 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v13[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v13);
    if ( !v2 )
    {
      v10 = v3 + 17752;
      goto LABEL_34;
    }
    goto LABEL_68;
  }
  if ( v9 )
  {
    if ( v9 != 1 )
      return 3221225485LL;
    memset(v1, 0, *(unsigned int *)(a1 + 24));
    goto LABEL_13;
  }
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, v1, v1 + 1);
  v2 = (__int64)SubInterfaceByLuid;
  if ( SubInterfaceByLuid )
  {
    LOBYTE(v38) = 1;
    if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), &v52, v38) )
    {
      IppDereferenceSubInterface((volatile signed __int32 *)v2);
      v2 = 0LL;
    }
  }
LABEL_68:
  v29 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( v29 )
    {
      *v1 = *(_QWORD *)(*(_QWORD *)(v2 + 8) + 16LL);
      v1[1] = *(_QWORD *)(v2 + 16);
    }
    v30 = *(_DWORD **)(a1 + 40);
    if ( v30 )
      *v30 = *(_DWORD *)(v2 + 84);
    v31 = *(_QWORD *)(a1 + 56);
    if ( v31 )
    {
      v32 = -1;
      memset(*(void **)(a1 + 56), 0, 0x60uLL);
      v33 = -1LL;
      *(_DWORD *)v31 = *(_DWORD *)(v2 + 88);
      while ( 1 )
      {
        if ( v33 == -1 )
        {
          v32 = 0;
          v33 = 0LL;
        }
        else
        {
          ++v32;
          ++v33;
          if ( v32 == KeQueryActiveProcessorCountEx(0xFFFFu) )
            break;
        }
        v34 = *(_QWORD **)(v2 + 96);
        v35 = v34[v33];
        if ( !v33 || v35 != *v34 )
        {
          *(_QWORD *)(v31 + 8) += *(_QWORD *)(v35 + 56);
          *(_QWORD *)(v31 + 16) += *(_QWORD *)(v35 + 8);
          *(_QWORD *)(v31 + 24) += *(_QWORD *)(v35 + 48);
          *(_QWORD *)(v31 + 32) += *(_QWORD *)v35;
          *(_QWORD *)(v31 + 64) += *(_QWORD *)(v35 + 16);
          *(_QWORD *)(v31 + 72) += *(_QWORD *)(v35 + 24);
          *(_QWORD *)(v31 + 80) += *(_QWORD *)(v35 + 32);
          *(_QWORD *)(v31 + 88) += *(_QWORD *)(v35 + 40);
          *(_DWORD *)(v31 + 40) += *(_DWORD *)(v35 + 64);
          *(_DWORD *)(v31 + 44) += *(_DWORD *)(v35 + 68);
          *(_DWORD *)(v31 + 48) += *(_DWORD *)(v35 + 72);
          *(_DWORD *)(v31 + 52) += *(_DWORD *)(v35 + 76);
          *(_DWORD *)(v31 + 56) += *(_DWORD *)(v35 + 80);
          *(_DWORD *)(v31 + 60) += *(_DWORD *)(v35 + 84);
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
  else if ( v29 )
  {
    return 2147483674LL;
  }
  else
  {
    return 3221226021LL;
  }
}
