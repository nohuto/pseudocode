/*
 * XREFs of UdpSetDestinationEndpoint @ 0x1C006BB18
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C00457A4 (UdpIoControlEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C01148C0 (UDPConnectRedirectCallback.c)
 * Callees:
 *     UdpContinueSetDestinationEndpoint @ 0x1C006BD1C (UdpContinueSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C006BFE8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetValidateLocalAddressAf @ 0x1C01A4910 (InetValidateLocalAddressAf.c)
 */

__int64 __fastcall UdpSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rsi
  int v7; // r12d
  __int64 v8; // r14
  int v11; // eax
  __int64 v12; // rdx
  __int16 v13; // r13
  void *v14; // rax
  char v15; // al
  __int64 result; // rax
  unsigned int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rax
  _QWORD *v20; // rdx
  __int64 v21; // [rsp+70h] [rbp-41h] BYREF
  __int64 v22; // [rsp+78h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-31h] BYREF
  _QWORD v24[13]; // [rsp+98h] [rbp-19h] BYREF
  char v26; // [rsp+120h] [rbp+6Fh]

  v5 = 0LL;
  v21 = 0LL;
  v7 = 0;
  v8 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  v11 = *(_DWORD *)(a3 + 20);
  if ( (v11 & 1) == 0 )
  {
    v17 = -1073741255;
LABEL_24:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v17;
  }
  if ( (v11 & 0x2000) != 0 )
  {
    v17 = -1073741811;
    goto LABEL_24;
  }
  if ( !a4 )
  {
    v22 = *(_QWORD *)(a3 + 104);
    v21 = 0LL;
    v26 = 0;
    v13 = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_10;
  }
  v12 = *(_QWORD *)(a3 + 96);
  v13 = *(_WORD *)(a4 + 2);
  if ( v12 )
  {
    if ( *(_DWORD *)(v12 + 24) == 1 )
    {
      v5 = InetValidateLocalAddressAf(*(_QWORD *)(a3 + 104));
      if ( !v5 )
      {
        v17 = -1073741503;
        goto LABEL_24;
      }
    }
  }
  v14 = (void *)FsbAllocate(UdpJoinPathContextPool);
  v8 = (__int64)v14;
  if ( !v14 )
  {
    v17 = -1073741670;
    goto LABEL_24;
  }
  memset(v14, 0, 0x50uLL);
  *(_QWORD *)(v8 + 24) = a1;
  v26 = a5;
  v15 = *(_BYTE *)(v8 + 64);
  *(_QWORD *)(v8 + 8) = a3;
  *(_DWORD *)(v8 + 16) = 259;
  *(_WORD *)(v8 + 48) = v13;
  *(_QWORD *)(v8 + 56) = v5;
  *(_BYTE *)(v8 + 64) = v15 & 0xFD | (2 * (a5 & 1 | 2));
  *(_QWORD *)(v8 + 32) = a2;
  *(_DWORD *)(a3 + 20) |= 0x2000u;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v7 = InetResolveLocalAddressAndSockAddrToPathAndAf(
         (unsigned int)&UdpInetTransport,
         *(unsigned __int16 *)(a3 + 124),
         *(_QWORD *)(a3 + 72),
         *(_QWORD *)(a3 + 104),
         v5,
         (*(_DWORD *)(a3 + 20) & 0x20) != 0,
         a4,
         *(_QWORD *)(a3 + 64),
         v8,
         0LL,
         a3 + 184,
         *(_QWORD *)(a3 + 32),
         v8 + 40,
         (__int64)&v21);
  v22 = *(_QWORD *)(v8 + 40);
  result = 259LL;
  if ( v7 != 259 )
  {
    if ( v7 < 0 )
    {
      if ( v5 )
      {
        v18 = *(_QWORD *)(a3 + 104);
        memset(v24, 0, 0x30uLL);
        v24[0] = *(_QWORD *)(v18 + 40);
        v19 = *(_QWORD *)(v18 + 48);
        v24[3] = v5;
        (*(void (__fastcall **)(_QWORD *))(v19 + 184))(v24);
      }
      goto LABEL_11;
    }
LABEL_10:
    UdpContinueSetDestinationEndpoint((PKSPIN_LOCK)a3, v13, v26);
LABEL_11:
    if ( a4 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
      while ( *(_DWORD *)(a3 + 8) )
        ;
      *(_DWORD *)(a3 + 20) &= ~0x2000u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      FsbFree(v8);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 16), 0xFFFFFFFF) == 1 )
      {
        v20 = (_QWORD *)(a3 + 160);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v20);
        }
        else
        {
          *v20 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(a3 + 160);
        }
      }
    }
    return (unsigned int)v7;
  }
  return result;
}
