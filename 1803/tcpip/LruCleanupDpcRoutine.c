/*
 * XREFs of LruCleanupDpcRoutine @ 0x1C0073180
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 *     McTemplateK0qbbxx @ 0x1C012DD4C (McTemplateK0qbbxx.c)
 */

void __fastcall LruCleanupDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // r15d
  unsigned int v5; // r8d
  int v6; // esi
  unsigned int v7; // r12d
  unsigned __int64 v8; // rdi
  unsigned __int8 CurrentIrql; // bl
  char *v10; // r14
  unsigned __int64 v11; // r13
  char *v12; // rbx
  char *v13; // rsi
  _DWORD *v14; // rcx
  char v15; // dl
  __int16 v16; // ax
  __int64 v17; // r8
  char *v18; // r14
  int v19; // ebx
  char *v20; // rdi
  int v21; // r8d
  unsigned int v22; // esi
  char *v23; // rbx
  _DWORD **v24; // rax
  char **v25; // rax
  __int64 v26; // rbx
  _QWORD *v27; // rbx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  signed __int32 v30; // ecx
  volatile signed __int32 *v31; // rax
  __int64 v32; // rcx
  int v33; // ebx
  ADDRESS_FAMILY v34; // di
  UCHAR v35; // al
  char v36; // dl
  int v37; // ecx
  int v38; // r8d
  char StateEvent; // si
  char v40; // di
  char v41; // bl
  LONG v42; // eax
  struct _LOCK_STATE_EX LockState; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v44; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *v45; // [rsp+58h] [rbp-B0h]
  PVOID v46; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v47; // [rsp+68h] [rbp-A0h]
  __int64 v48; // [rsp+70h] [rbp-98h]
  __int64 v49; // [rsp+78h] [rbp-90h]
  char *v50; // [rsp+80h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v53[128]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v54[128]; // [rsp+138h] [rbp+30h] BYREF

  v46 = SystemArgument1;
  v4 = (unsigned int)SystemArgument2;
  if ( (_WORD)SystemArgument1 )
  {
    v5 = (_DWORD)SystemArgument2 + 1;
  }
  else
  {
    *((_DWORD *)pRemoteEndpointTable + 3) &= -(*((_DWORD *)pRemoteEndpointTable + 3) < *(_DWORD *)pRemoteEndpointTable);
    v4 = *((_DWORD *)pRemoteEndpointTable + 3);
    v5 = *(_DWORD *)pRemoteEndpointTable;
  }
  LODWORD(v44) = v5;
  v47 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( v4 >= v5 )
  {
    v15 = 0;
LABEL_13:
    v16 = (__int16)v46;
LABEL_14:
    if ( !v16 )
      goto LABEL_68;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v6 = *((_DWORD *)pRemoteEndpointTable + 2);
    v7 = v4 & v6;
    v8 = (unsigned __int64)(v4 & v6) << 7;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v8 + 64), &LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v32 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v32 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v32 = 4;
    }
    v10 = (char *)pRemoteEndpointTable;
    if ( v6 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock(&v10[v8 + 64], &LockState);
        v33 = *((_DWORD *)pRemoteEndpointTable + 2);
        v7 = v4 & v33;
        v8 = (unsigned __int64)(v4 & v33) << 7;
        WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + v8 + 64, &LockState);
        v10 = (char *)pRemoteEndpointTable;
      }
      while ( v33 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v11 = (unsigned __int64)v7 << 7;
    v12 = &v10[v11 + 112];
    v50 = v12;
    v13 = *(char **)v12;
    if ( *(char **)v12 == v12 )
    {
      if ( gWfpPerProContext )
      {
        v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v14 == 4 )
          *v14 = 0;
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v10[v11 + 64], &LockState);
      goto LABEL_11;
    }
    do
    {
      v17 = _InterlockedExchange64((volatile __int64 *)v13 + 4, *((_QWORD *)v13 + 4));
      v18 = *(char **)v13;
      if ( (unsigned int)((v47 - v17) / 0x3E8) >= *((_DWORD *)v13 + 5)
                                                / (unsigned int)LifetimeFactor[CurrentLifeTimeThresholdIndex] )
      {
        v25 = (char **)*((_QWORD *)v13 + 1);
        if ( *((char **)v18 + 1) != v13 || *v25 != v13 )
          __fastfail(3u);
        *v25 = v18;
        *((_QWORD *)v18 + 1) = v25;
        _InterlockedOr((volatile signed __int32 *)v13 - 122, 0x800u);
        v26 = *((_QWORD *)v13 - 2);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v26, &LockHandle);
        while ( *(_DWORD *)(v26 + 8) )
          ;
        v27 = v13 + 80;
        v28 = *((_QWORD *)v13 + 10);
        v29 = (_QWORD *)*((_QWORD *)v13 + 11);
        if ( *(char **)(v28 + 8) != v13 + 80 || (_QWORD *)*v29 != v27 )
          __fastfail(3u);
        *v29 = v28;
        *(_QWORD *)(v28 + 8) = v29;
        _InterlockedAnd((volatile signed __int32 *)v13 - 122, 0xFFFDFFFF);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *((_QWORD *)v13 + 11) = v13 + 80;
        *v27 = v27;
        v49 = (unsigned int)(*((_DWORD *)pRemoteEndpointTable + 2) & *((_DWORD *)v13 + 18));
        v48 = v49 << 7;
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 128 * v49 + 72),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 56),
          0LL);
        v45 = (volatile signed __int32 *)(v13 - 416);
        while ( 1 )
        {
          v30 = *v45;
          if ( (*v45 & 1) == 0 )
            break;
          if ( v30 == _InterlockedCompareExchange(v45, v30 & 0xFFFFFFFE, v30) )
          {
            if ( (v30 & 0xFFFFFFFE) < 4 )
              (*((void (__fastcall **)(_QWORD))v45 + 2))(*((_QWORD *)v45 + 1));
            break;
          }
        }
        v31 = (volatile signed __int32 *)*((_QWORD *)v13 - 33);
        if ( v31 )
          _InterlockedDecrement(v31);
        if ( (dword_1C01E9F18 & 0x800) != 0 )
        {
          v34 = *((_WORD *)v13 - 240);
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            v34,
            (unsigned int)v54,
            *((_QWORD *)v13 - 4),
            scopeid_unspecified.0,
            *((_WORD *)v13 - 239));
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            v34,
            (unsigned int)v53,
            *((_QWORD *)v13 - 63),
            scopeid_unspecified.0,
            *((_WORD *)v13 - 238));
          v35 = SOCKADDR_SIZE(v34);
          McTemplateK0qbbxx(v37, (unsigned int)&REMOTEENDPOINT_DELETE, v38, v35, (__int64)v54, (__int64)v53, v49, v36);
        }
        WfpAleDecrementWaitRef((__int64)(v13 - 416));
        WfpAleDecrementWaitRef((__int64)(v13 - 416));
        v12 = v50;
      }
      v13 = v18;
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
    }
    while ( (!WatchdogInformation.DpcTimeLimit
          || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64)
         && v18 != v12 );
    v19 = -1;
    *(_QWORD *)((char *)pRemoteEndpointTable + v11 + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v20 = (char *)pRemoteEndpointTable + v11;
    v21 = *(_DWORD *)((char *)pRemoteEndpointTable + v11 + 80);
    v22 = *(_DWORD *)((char *)pRemoteEndpointTable + v11 + 92);
    if ( v22 > 600 * v21 / 0x64u )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v20 + 72)) )
          break;
        --v19;
        if ( v22 <= 600 * *((_DWORD *)v20 + 20) / 0x64u )
          break;
      }
      while ( v19 );
    }
    else if ( v22 < 25 * v21 / 0x64u )
    {
      do
      {
        if ( !v21 )
          break;
        if ( !RtlContractHashTable((PRTL_DYNAMIC_HASH_TABLE)(v20 + 72)) )
          break;
        v21 = *((_DWORD *)v20 + 20);
        --v19;
        if ( v22 >= 25 * v21 / 0x64u )
          break;
      }
      while ( v19 );
    }
    v23 = (char *)pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v24 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v24 == 4 )
        **v24 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v23[v11 + 64], &LockState);
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    if ( WatchdogInformation.DpcWatchdogLimit
      && WatchdogInformation.DpcWatchdogCount < 25 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
LABEL_12:
      v15 = 0;
      goto LABEL_13;
    }
    if ( WatchdogInformation.DpcTimeLimit
      && WatchdogInformation.DpcTimeCount < 25 * WatchdogInformation.DpcTimeLimit / 0x64 )
    {
      break;
    }
LABEL_11:
    if ( ++v4 >= (unsigned int)v44 )
      goto LABEL_12;
  }
  v16 = (__int16)v46;
  if ( (_WORD)v46 )
    goto LABEL_16;
  if ( v7 < (unsigned int)v44 )
  {
    v15 = 1;
    goto LABEL_14;
  }
  v15 = 0;
LABEL_68:
  *((_DWORD *)pRemoteEndpointTable + 3) = v4 + 1;
LABEL_15:
  if ( v15 )
  {
    if ( (dword_1C01E9F18 & 0x4000) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v40 = KeReadStateEvent(LowMemoryEvent);
      v41 = KeReadStateEvent(HighNonPagedPoolEvent);
      v42 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v42,
        v41,
        v40,
        StateEvent);
    }
    KeInsertQueueDpc(&LruCleanupDpc, 0LL, 0LL);
  }
  else
  {
LABEL_16:
    LruCleanupDpcQueued = 0;
  }
}
