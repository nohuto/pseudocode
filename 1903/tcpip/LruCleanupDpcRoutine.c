/*
 * XREFs of LruCleanupDpcRoutine @ 0x1C003A3E0
 * Callers:
 *     <none>
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 *     McTemplateK0qbr0br0xx @ 0x1C0163130 (McTemplateK0qbr0br0xx.c)
 */

void __fastcall LruCleanupDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r8d
  int v6; // r15d
  unsigned int v7; // r13d
  unsigned __int64 v8; // rdi
  unsigned __int8 CurrentIrql; // bl
  char *v10; // rsi
  unsigned __int64 v11; // rdi
  char *v12; // r15
  char *v13; // rbx
  _DWORD *v14; // rcx
  char v15; // dl
  __int16 v16; // ax
  __int64 v17; // r8
  char *v18; // r12
  unsigned __int64 v19; // r15
  int v20; // ebx
  char *v21; // rdi
  int v22; // r8d
  unsigned int v23; // esi
  char *v24; // rbx
  _DWORD **v25; // rax
  char **v26; // rax
  __int64 v27; // rdi
  _QWORD *v28; // rdi
  __int64 v29; // rcx
  _QWORD *v30; // rax
  unsigned int v31; // r15d
  char *v32; // rsi
  signed __int32 v33; // ecx
  volatile signed __int32 *v34; // rax
  char v35; // r9
  signed __int32 v36; // edx
  unsigned __int32 v37; // ecx
  char v38; // r9
  signed __int32 v39; // edx
  unsigned __int32 v40; // ecx
  __int64 v41; // rcx
  int v42; // ebx
  UCHAR v43; // al
  char v44; // dl
  int v45; // ecx
  int v46; // r8d
  char StateEvent; // si
  char v48; // di
  char v49; // bl
  LONG v50; // eax
  struct _LOCK_STATE_EX LockState[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v52; // [rsp+4Eh] [rbp-BAh]
  volatile signed __int32 *v53; // [rsp+50h] [rbp-B8h]
  __int64 v54; // [rsp+58h] [rbp-B0h]
  PVOID v55; // [rsp+60h] [rbp-A8h]
  char *v56; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v57; // [rsp+70h] [rbp-98h]
  unsigned __int64 v58; // [rsp+78h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v61[128]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v62[128]; // [rsp+138h] [rbp+30h] BYREF

  v55 = SystemArgument1;
  *(_WORD *)&LockState[1].LockState = 0;
  v52 = 0;
  v4 = (unsigned int)SystemArgument2;
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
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
  LODWORD(v54) = v5;
  v57 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( v4 >= v5 )
  {
    v15 = 0;
LABEL_13:
    v16 = (__int16)v55;
LABEL_14:
    if ( !v16 )
      goto LABEL_89;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v6 = *((_DWORD *)pRemoteEndpointTable + 2);
    v7 = v4 & v6;
    v8 = (unsigned __int64)(v4 & v6) << 7;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(
      *(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v8 + 64),
      (PLOCK_STATE_EX)&LockState[1].LockState,
      0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v41 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v41 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v41 = 4;
    }
    v10 = (char *)pRemoteEndpointTable;
    if ( v6 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock(&v10[v8 + 64], &LockState[1].LockState);
        v42 = *((_DWORD *)pRemoteEndpointTable + 2);
        v7 = v4 & v42;
        v8 = (unsigned __int64)(v4 & v42) << 7;
        WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + v8 + 64, &LockState[1].LockState);
        v10 = (char *)pRemoteEndpointTable;
      }
      while ( v42 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v11 = (unsigned __int64)v7 << 7;
    v12 = &v10[v11 + 112];
    v58 = v11;
    v56 = v12;
    v13 = *(char **)v12;
    if ( *(char **)v12 == v12 )
    {
      if ( gWfpPerProContext )
      {
        v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v14 == 4 )
          *v14 = 0;
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v10[v11 + 64], (PLOCK_STATE_EX)&LockState[1].LockState);
      goto LABEL_11;
    }
    do
    {
      v17 = _InterlockedExchange64((volatile __int64 *)v13 + 4, *((_QWORD *)v13 + 4));
      v18 = *(char **)v13;
      if ( (unsigned int)((v57 - v17) / 0x3E8) >= *((_DWORD *)v13 + 5)
                                                / (unsigned int)LifetimeFactor[CurrentLifeTimeThresholdIndex] )
      {
        v26 = (char **)*((_QWORD *)v13 + 1);
        if ( *((char **)v18 + 1) != v13 )
          goto LABEL_83;
        if ( *v26 != v13 )
          goto LABEL_83;
        *v26 = v18;
        *((_QWORD *)v18 + 1) = v26;
        memset(&LockHandle, 0, sizeof(LockHandle));
        _InterlockedOr((volatile signed __int32 *)v13 - 122, 0x800u);
        v27 = *((_QWORD *)v13 - 2);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v27, &LockHandle);
        while ( *(_DWORD *)(v27 + 8) )
          ;
        v28 = v13 + 80;
        v29 = *((_QWORD *)v13 + 10);
        v30 = (_QWORD *)*((_QWORD *)v13 + 11);
        if ( *(char **)(v29 + 8) != v13 + 80 || (_QWORD *)*v30 != v28 )
LABEL_83:
          __fastfail(3u);
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
        _InterlockedAnd((volatile signed __int32 *)v13 - 122, 0xFFFDFFFF);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *((_QWORD *)v13 + 11) = v13 + 80;
        *v28 = v28;
        v31 = *((_DWORD *)pRemoteEndpointTable + 2) & *((_DWORD *)v13 + 18);
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 128 * (unsigned __int64)v31 + 72),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v13 + 56),
          0LL);
        v32 = v13 - 416;
        v53 = (volatile signed __int32 *)(v13 - 416);
        while ( 1 )
        {
          v33 = *v53;
          if ( (*v53 & 1) == 0 )
            break;
          if ( v33 == _InterlockedCompareExchange(v53, v33 & 0xFFFFFFFE, v33) )
          {
            if ( (v33 & 0xFFFFFFFE) < 4 )
              (*((void (__fastcall **)(_QWORD))v53 + 2))(*((_QWORD *)v53 + 1));
            break;
          }
        }
        v34 = (volatile signed __int32 *)*((_QWORD *)v13 - 33);
        if ( v34 )
          _InterlockedDecrement(v34);
        if ( (byte_1C020AC99 & 4) != 0 )
        {
          memset(v62, 0, sizeof(v62));
          memset(v61, 0, sizeof(v61));
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            *((unsigned __int16 *)v13 - 240),
            (unsigned int)v62,
            *((_QWORD *)v13 - 4),
            scopeid_unspecified.0,
            *((_WORD *)v13 - 239));
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            *((unsigned __int16 *)v13 - 240),
            (unsigned int)v61,
            *((_QWORD *)v13 - 63),
            scopeid_unspecified.0,
            *((_WORD *)v13 - 238));
          if ( (byte_1C020AC99 & 4) != 0 )
          {
            v43 = SOCKADDR_SIZE(*((_WORD *)v13 - 240));
            McTemplateK0qbr0br0xx(
              v45,
              (unsigned int)&REMOTEENDPOINT_DELETE,
              v46,
              v43,
              (__int64)v62,
              (__int64)v61,
              v31,
              v44);
          }
        }
        v53 = (volatile signed __int32 *)(v13 - 416);
        v35 = v32[4];
        do
        {
          v37 = *v53 & 3 | (4 * ((unsigned __int32)*v53 >> 2) - 4);
          if ( v35 && v37 < 4 )
            v37 |= 2u;
          v36 = *v53;
        }
        while ( v36 != _InterlockedCompareExchange(v53, v37, v36) );
        if ( v37 < 4 && (v37 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))v53 + 2))(*((_QWORD *)v53 + 1));
        v53 = (volatile signed __int32 *)(v13 - 416);
        v38 = v32[4];
        do
        {
          v40 = *v53 & 3 | (4 * ((unsigned __int32)*v53 >> 2) - 4);
          if ( v38 && v40 < 4 )
            v40 |= 2u;
          v39 = *v53;
        }
        while ( v39 != _InterlockedCompareExchange(v53, v40, v39) );
        if ( v40 < 4 && ((v40 & 1) == 0 || (v40 & 2) != 0) )
          (*((void (__fastcall **)(_QWORD))v53 + 2))(*((_QWORD *)v53 + 1));
        v12 = v56;
      }
      v13 = v18;
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
    }
    while ( (!WatchdogInformation.DpcTimeLimit
          || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64)
         && v18 != v12 );
    v19 = v58;
    v20 = -1;
    *(_QWORD *)((char *)pRemoteEndpointTable + v58 + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v21 = (char *)pRemoteEndpointTable + v19;
    v22 = *(_DWORD *)((char *)pRemoteEndpointTable + v19 + 80);
    v23 = *(_DWORD *)((char *)pRemoteEndpointTable + v19 + 92);
    if ( v23 > 600 * v22 / 0x64u )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v21 + 72)) )
          break;
        --v20;
        if ( v23 <= 600 * *((_DWORD *)v21 + 20) / 0x64u )
          break;
      }
      while ( v20 );
    }
    else if ( v23 < 25 * v22 / 0x64u )
    {
      do
      {
        if ( !v22 )
          break;
        if ( !RtlContractHashTable((PRTL_DYNAMIC_HASH_TABLE)(v21 + 72)) )
          break;
        v22 = *((_DWORD *)v21 + 20);
        --v20;
        if ( v23 >= 25 * v22 / 0x64u )
          break;
      }
      while ( v20 );
    }
    v24 = (char *)pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v25 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v25 == 4 )
        **v25 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v24[v19 + 64], (PLOCK_STATE_EX)&LockState[1].LockState);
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
    if ( ++v4 >= (unsigned int)v54 )
      goto LABEL_12;
  }
  v16 = (__int16)v55;
  if ( (_WORD)v55 )
    goto LABEL_16;
  if ( v7 < (unsigned int)v54 )
  {
    v15 = 1;
    goto LABEL_14;
  }
  v15 = 0;
LABEL_89:
  *((_DWORD *)pRemoteEndpointTable + 3) = v4 + 1;
LABEL_15:
  if ( v15 )
  {
    if ( (byte_1C020AC99 & 0x20) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v48 = KeReadStateEvent(LowMemoryEvent);
      v49 = KeReadStateEvent(HighNonPagedPoolEvent);
      v50 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v50,
        v49,
        v48,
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
