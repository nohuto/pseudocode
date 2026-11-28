/*
 * XREFs of RawSetDestinationEndpoint @ 0x1C0117810
 * Callers:
 *     RawIoControlEndpoint @ 0x1C0083968 (RawIoControlEndpoint.c)
 * Callees:
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C006BFE8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     RawCleanupEndpoint @ 0x1C0086E48 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0117100 (RawContinueSetDestinationEndpoint.c)
 *     InetValidateLocalAddressAf @ 0x1C01A4910 (InetValidateLocalAddressAf.c)
 */

__int64 __fastcall RawSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  int v7; // r15d
  __int64 v8; // r14
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbx
  __int64 v14; // rsi
  unsigned __int8 v15; // r13
  __int64 v16; // rax
  __int64 v17; // rdx
  void *v18; // rax
  char v20; // al
  unsigned __int8 v21; // cl
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // [rsp+78h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v26[6]; // [rsp+98h] [rbp-1h] BYREF
  __int64 v27; // [rsp+108h] [rbp+6Fh] BYREF

  v27 = 0LL;
  v7 = 0;
  v8 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  v11 = *(_DWORD *)(a3 + 24);
  if ( (v11 & 1) == 0 )
  {
    v12 = -1073741255;
LABEL_14:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v12;
  }
  if ( (v11 & 0x400) != 0 )
  {
    v12 = -1073741811;
    goto LABEL_14;
  }
  if ( a4 )
  {
    v17 = *(_QWORD *)(a3 + 112);
    if ( v17 && *(_DWORD *)(v17 + 24) == 1 )
    {
      v14 = InetValidateLocalAddressAf(*(_QWORD *)(a3 + 120));
      if ( !v14 )
      {
        v12 = -1073741503;
        goto LABEL_14;
      }
    }
    else
    {
      v14 = 0LL;
    }
    v18 = (void *)FsbAllocate(RawJoinPathContextPool);
    v8 = (__int64)v18;
    if ( !v18 )
    {
      v12 = -1073741670;
      goto LABEL_14;
    }
    memset(v18, 0, 0x50uLL);
    v20 = *(_BYTE *)(v8 + 64);
    *(_QWORD *)(v8 + 24) = a1;
    v15 = a5;
    v21 = a5;
    *(_QWORD *)(v8 + 8) = a3;
    *(_DWORD *)(v8 + 16) = 259;
    *(_QWORD *)(v8 + 56) = v14;
    *(_QWORD *)(v8 + 32) = a2;
    *(_BYTE *)(v8 + 64) = v20 & 0xFD | (2 * (v21 & 1 | 2));
    *(_DWORD *)(a3 + 24) |= 0x400u;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v7 = InetResolveLocalAddressAndSockAddrToPathAndAf(
           (int)RawInetTransport,
           *(_WORD *)(a3 + 104),
           *(int **)(a3 + 96),
           *(_QWORD *)(a3 + 120),
           v14,
           (*(_DWORD *)(a3 + 24) & 0x10) != 0,
           a4,
           *(_QWORD *)(a3 + 88),
           v8,
           0LL,
           (__int64 *)(a3 + 168),
           *(_QWORD *)(a3 + 56),
           (__int64 *)(v8 + 40),
           (__int64)&v27);
    v16 = *(_QWORD *)(v8 + 40);
    if ( v7 == 259 )
      return 259LL;
    if ( v7 < 0 )
    {
      if ( v14 )
      {
        v22 = *(_QWORD *)(a3 + 120);
        memset(v26, 0, sizeof(v26));
        v26[0] = *(_QWORD *)(v22 + 40);
        v23 = *(_QWORD *)(v22 + 48);
        v26[3] = v14;
        (*(void (__fastcall **)(_QWORD *))(v23 + 184))(v26);
      }
      goto LABEL_24;
    }
    v13 = v27;
  }
  else
  {
    v13 = 0LL;
    v24 = *(_QWORD *)(a3 + 120);
    v14 = 0LL;
    v27 = 0LL;
    v15 = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v16 = v24;
  }
  RawContinueSetDestinationEndpoint(a3, v13, v16, v14, v15);
LABEL_24:
  if ( a4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    *(_DWORD *)(a3 + 24) &= ~0x400u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    FsbFree(v8);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 16), 0xFFFFFFFF) == 1 )
      RawCleanupEndpoint((char *)a3);
  }
  return (unsigned int)v7;
}
