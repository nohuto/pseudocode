/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1C0061400
 * Callers:
 *     <none>
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C0061A94 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppCleanupSubInterface @ 0x1C017701C (IppCleanupSubInterface.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // r12
  __int64 v2; // r14
  __int64 v3; // r13
  int ThreadObjectCompartmentId; // edi
  KIRQL v5; // si
  _QWORD **v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  int v9; // ecx
  _QWORD *v10; // rsi
  KIRQL v11; // di
  _QWORD *v12; // rdx
  volatile signed __int32 *v13; // rbx
  _DWORD *v14; // rcx
  _QWORD **v15; // rsi
  KIRQL v16; // r13
  _QWORD *v17; // rdi
  volatile signed __int32 *v18; // rdi
  volatile signed __int32 *v19; // r15
  int v20; // ebx
  KIRQL v21; // si
  _QWORD **v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rbx
  _QWORD **v25; // r13
  _QWORD *i; // rbx
  volatile signed __int32 *v27; // rsi
  _QWORD *v28; // rbx
  KIRQL v29; // si
  int v30; // eax
  _DWORD *v31; // rcx
  __int64 v32; // rdi
  int v33; // esi
  __int64 v34; // rbx
  _QWORD *v35; // rax
  __int64 v36; // rcx
  __int64 SubInterfaceByLuid; // rax
  _QWORD *v39; // rcx
  _DWORD *v40; // rax
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rax
  KIRQL v45; // [rsp+20h] [rbp-A9h]
  volatile signed __int32 *v46; // [rsp+28h] [rbp-A1h]
  __int64 v47; // [rsp+30h] [rbp-99h]
  _QWORD *v49; // [rsp+40h] [rbp-89h]
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+48h] [rbp-81h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+60h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+78h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+90h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+A8h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v56; // [rsp+D8h] [rbp+Fh] BYREF
  __int128 v57; // [rsp+E0h] [rbp+17h]

  v1 = *(_QWORD **)(a1 + 16);
  v2 = 0LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v56 = 0LL;
  v57 = 0uLL;
  v47 = v3;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v56, (char *)&v56 + 4);
  ThreadObjectCompartmentId = HIDWORD(v56);
  if ( !HIDWORD(v56) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19840), &v50);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
  }
  v6 = (_QWORD **)(*(_QWORD *)(v3 + 19832)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 19828) - 1)));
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
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
  KeLowerIrql(v5);
  if ( v8 )
  {
    v57 = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      goto LABEL_119;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( v9 != 2 )
  {
    if ( !v9 )
    {
      SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, v1, v1 + 1);
      v2 = SubInterfaceByLuid;
      if ( SubInterfaceByLuid )
      {
        v39 = *(_QWORD **)(SubInterfaceByLuid + 8);
        v40 = (_DWORD *)*v39;
        if ( HIDWORD(v56) != *(_DWORD *)*v39 )
        {
          v41 = v57 - *(_QWORD *)(v40 + 1);
          if ( (_QWORD)v57 == *(_QWORD *)(v40 + 1) )
            v41 = *((_QWORD *)&v57 + 1) - *(_QWORD *)(v40 + 3);
          if ( v41 && v56 != 0x1FFFFFFFFLL )
          {
            IppDereferenceSubInterface(v2);
            v2 = 0LL;
          }
        }
      }
      goto LABEL_68;
    }
    if ( v9 != 1 )
      return 3221225485LL;
    memset(v1, 0, *(unsigned int *)(a1 + 24));
  }
  v10 = (_QWORD *)(v3 + 19856);
  v49 = (_QWORD *)(v3 + 19856);
  v11 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 19864));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19856)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19864));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19856), &v51);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19864));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
  }
  v12 = *(_QWORD **)(v3 + 19872);
  if ( v12 == (_QWORD *)(v3 + 19872) )
  {
LABEL_18:
    v13 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v13 = (volatile signed __int32 *)(v12 - 19);
      if ( *v1 == *(v12 - 17) )
        break;
      v12 = (_QWORD *)*v12;
      if ( v12 == (_QWORD *)(v3 + 19872) )
        goto LABEL_18;
    }
    _InterlockedIncrement(v13 + 36);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 19864));
  KeLowerIrql(v11);
  if ( !v13 )
    goto LABEL_34;
  v14 = *(_DWORD **)v13;
  if ( HIDWORD(v56) == **(_DWORD **)v13 )
    goto LABEL_22;
  if ( (_DWORD)v56 != -1 )
    goto LABEL_106;
  v42 = v57 - *(_QWORD *)(v14 + 1);
  if ( (_QWORD)v57 == *(_QWORD *)(v14 + 1) )
    v42 = *((_QWORD *)&v57 + 1) - *(_QWORD *)(v14 + 3);
  if ( !v42 || HIDWORD(v56) == 1 )
  {
LABEL_22:
    v15 = (_QWORD **)(v13 + 90);
    v16 = KfRaiseIrql(2u);
    _InterlockedIncrement(v13 + 74);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v13 + 36) )
    {
      _InterlockedDecrement(v13 + 74);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13 + 36, &v52);
      _InterlockedIncrement(v13 + 74);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
    }
    v17 = *v15;
    if ( *v15 == v15 )
      goto LABEL_28;
    while ( 1 )
    {
      v2 = (__int64)(v17 - 8);
      if ( v1 == (_QWORD *)-8LL || memcmp((const void *)(v2 + 16), v1 + 1, 8uLL) > 0 )
        break;
      v17 = (_QWORD *)*v17;
      if ( v17 == v15 )
        goto LABEL_28;
    }
    if ( v17 == v15 )
    {
LABEL_28:
      v2 = 0LL;
    }
    else if ( v17 != (_QWORD *)64 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
    }
    _InterlockedDecrement(v13 + 74);
    KeLowerIrql(v16);
    if ( *((int *)v13 + 36) <= 0 )
      goto LABEL_119;
    if ( _InterlockedExchangeAdd(v13 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
    if ( !v2 )
    {
      v3 = v47;
      v10 = v49;
      goto LABEL_34;
    }
  }
  else
  {
LABEL_106:
    IppDereferenceInterface((PVOID)v13);
    do
    {
LABEL_34:
      v18 = 0LL;
      v19 = 0LL;
      if ( (_DWORD)v56 == -1 )
      {
        v24 = v10;
      }
      else
      {
        v20 = HIDWORD(v56);
        if ( !HIDWORD(v56) )
          v20 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v21 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19840)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19840), &v53);
          _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
        }
        v22 = (_QWORD **)(*(_QWORD *)(v3 + 19832) + 16LL * (v20 & (unsigned int)(*(_DWORD *)(v3 + 19828) - 1)));
        v23 = *v22;
        if ( *v22 == v22 )
        {
LABEL_112:
          v18 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v18 = (volatile signed __int32 *)(v23 - 6);
            if ( *((_DWORD *)v23 - 12) == v20 )
              break;
            v23 = (_QWORD *)*v23;
            if ( v23 == v22 )
              goto LABEL_112;
          }
          _InterlockedIncrement(v18 + 8);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
        KeLowerIrql(v21);
        if ( !v18 )
          break;
        v24 = v18 + 36;
      }
      v46 = (volatile signed __int32 *)v24;
      v25 = (_QWORD **)(v24 + 2);
      v45 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v24 + 2);
      if ( !KeTestSpinLock(v24) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v24 + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v24, &v54);
        _InterlockedIncrement((volatile signed __int32 *)v24 + 2);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
      }
      for ( i = *v25; i != v25; i = (_QWORD *)*i )
      {
        if ( v18 )
        {
          v27 = (volatile signed __int32 *)(i - 21);
        }
        else
        {
          v27 = (volatile signed __int32 *)(i - 19);
          v43 = *(i - 19);
          v44 = *(_QWORD *)(v43 + 4) - v57;
          if ( !v44 )
            v44 = *(_QWORD *)(v43 + 12) - *((_QWORD *)&v57 + 1);
          if ( v44 )
            continue;
        }
        if ( !v1 || memcmp((const void *)(v27 + 4), v1, 8uLL) > 0 )
        {
          v19 = v27;
          _InterlockedIncrement(v27 + 36);
          break;
        }
      }
      _InterlockedDecrement(v46 + 2);
      KeLowerIrql(v45);
      if ( v18 )
      {
        if ( *((int *)v18 + 8) <= 0 )
          goto LABEL_119;
        if ( _InterlockedExchangeAdd(v18 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v18 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v18);
      }
      if ( !v19 )
        break;
      v28 = v19 + 90;
      v29 = KfRaiseIrql(2u);
      _InterlockedIncrement(v19 + 74);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v19 + 36) )
      {
        _InterlockedDecrement(v19 + 74);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19 + 36, &LockHandle);
        _InterlockedIncrement(v19 + 74);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( (_QWORD *)*v28 == v28 )
      {
        v2 = 0LL;
      }
      else
      {
        v2 = *v28 - 64LL;
        if ( *v28 != 64LL )
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
      }
      _InterlockedDecrement(v19 + 74);
      KeLowerIrql(v29);
      *v1 = *((_QWORD *)v19 + 2);
      if ( *((int *)v19 + 36) <= 0 )
        goto LABEL_119;
      if ( _InterlockedExchangeAdd(v19 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v19 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v19);
      v3 = v47;
      v10 = (_QWORD *)(v47 + 19856);
    }
    while ( !v2 );
  }
LABEL_68:
  v30 = *(_DWORD *)(a1 + 32);
  if ( !v2 )
  {
    if ( v30 )
      return 2147483674LL;
    else
      return 3221226021LL;
  }
  if ( v30 )
  {
    *v1 = *(_QWORD *)(*(_QWORD *)(v2 + 8) + 16LL);
    v1[1] = *(_QWORD *)(v2 + 16);
  }
  v31 = *(_DWORD **)(a1 + 40);
  if ( v31 )
    *v31 = *(_DWORD *)(v2 + 84);
  v32 = *(_QWORD *)(a1 + 56);
  if ( v32 )
  {
    v33 = -1;
    memset(*(void **)(a1 + 56), 0, 0x40uLL);
    v34 = -1LL;
    *(_DWORD *)v32 = *(_DWORD *)(v2 + 88);
    while ( 1 )
    {
      if ( v34 == -1 )
      {
        v33 = 0;
        v34 = 0LL;
      }
      else
      {
        ++v33;
        ++v34;
        if ( v33 == KeQueryActiveProcessorCountEx(0xFFFFu) )
          break;
      }
      v35 = *(_QWORD **)(v2 + 96);
      v36 = v35[v34];
      if ( !v34 || v36 != *v35 )
      {
        *(_QWORD *)(v32 + 8) += *(_QWORD *)(v36 + 8);
        *(_QWORD *)(v32 + 16) += *(_QWORD *)(v36 + 24);
        *(_QWORD *)(v32 + 24) += *(_QWORD *)v36;
        *(_QWORD *)(v32 + 32) += *(_QWORD *)(v36 + 16);
        *(_DWORD *)(v32 + 40) += *(_DWORD *)(v36 + 32);
        *(_DWORD *)(v32 + 44) += *(_DWORD *)(v36 + 36);
        *(_DWORD *)(v32 + 48) += *(_DWORD *)(v36 + 40);
        *(_DWORD *)(v32 + 52) += *(_DWORD *)(v36 + 44);
        *(_DWORD *)(v32 + 56) += *(_DWORD *)(v36 + 48);
        *(_DWORD *)(v32 + 60) += *(_DWORD *)(v36 + 52);
      }
    }
  }
  *(_DWORD *)(a1 + 80) = 0;
  if ( *(int *)(v2 + 4) <= 0 )
LABEL_119:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4), 0xFFFFFFFF) == 1 )
    IppCleanupSubInterface((PVOID)v2);
  return 0LL;
}
