/*
 * XREFs of UdpSetDestinationEndpoint @ 0x1C00CCF68
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C004D1A4 (UdpIoControlEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C014D7C0 (UDPConnectRedirectCallback.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C00CD0FC (UdpContinueSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C00CD3C8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetValidateLocalAddressAf @ 0x1C00CD504 (InetValidateLocalAddressAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall UdpSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v5; // r13
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rsi
  volatile signed __int32 *v12; // r14
  unsigned int v13; // ebx
  __int64 v15; // rbx
  __int64 v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // [rsp+68h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v20[12]; // [rsp+88h] [rbp-11h] BYREF
  int v21; // [rsp+F8h] [rbp+5Fh]
  __int16 v22; // [rsp+100h] [rbp+67h]
  __int64 v23; // [rsp+108h] [rbp+6Fh] BYREF

  v5 = 0;
  v23 = 0LL;
  v18 = 0LL;
  v21 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  if ( (*(_DWORD *)(a3 + 20) & 1) == 0 )
  {
    v13 = -1073741255;
    goto LABEL_19;
  }
  if ( !a4 )
  {
    v18 = *(_QWORD *)(a3 + 104);
    v22 = 0;
    v23 = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = (volatile signed __int32 *)(a3 + 16);
    goto LABEL_9;
  }
  v10 = *(_QWORD *)(a3 + 96);
  v22 = *(_WORD *)(a4 + 2);
  if ( v10 && *(_DWORD *)(v10 + 24) == 1 )
  {
    v11 = InetValidateLocalAddressAf(*(_QWORD *)(a3 + 104), v10, v8, v9);
    if ( !v11 )
    {
      v13 = -1073741503;
LABEL_19:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v13;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (volatile signed __int32 *)(a3 + 16);
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v21 = InetResolveLocalAddressAndSockAddrToPathAndAf(
          (unsigned int)UdpInetTransport,
          *(unsigned __int16 *)(a3 + 150),
          *(_QWORD *)(a3 + 72),
          *(_QWORD *)(a3 + 104),
          v11,
          (*(_DWORD *)(a3 + 20) & 0x20) != 0,
          a4,
          0LL,
          a3 + 208,
          *(_QWORD *)(a3 + 32),
          (__int64)&v18,
          (__int64)&v23);
  v13 = v21;
  if ( v21 >= 0 )
  {
    v5 = a5;
LABEL_9:
    UdpContinueSetDestinationEndpoint((PKSPIN_LOCK)a3, v22, v5);
    goto LABEL_10;
  }
  if ( !v11 )
    goto LABEL_11;
  v15 = *(_QWORD *)(a3 + 104);
  memset(v20, 0, 0x30uLL);
  v20[0] = *(_QWORD *)(v15 + 40);
  v16 = *(_QWORD *)(v15 + 48);
  v20[3] = v11;
  (*(void (__fastcall **)(_QWORD *))(v16 + 160))(v20);
LABEL_10:
  v13 = v21;
LABEL_11:
  if ( a4 && _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
  {
    v17 = (_QWORD *)(a3 + 184);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v17);
    }
    else
    {
      *v17 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a3 + 184));
    }
  }
  return v13;
}
