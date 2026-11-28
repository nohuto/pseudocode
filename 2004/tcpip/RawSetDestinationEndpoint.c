/*
 * XREFs of RawSetDestinationEndpoint @ 0x1C011E944
 * Callers:
 *     RawIoControlEndpoint @ 0x1C008A4AC (RawIoControlEndpoint.c)
 * Callees:
 *     InetValidateLocalAddressAf @ 0x1C00229B0 (InetValidateLocalAddressAf.c)
 *     RawCleanupEndpoint @ 0x1C008E488 (RawCleanupEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0091D4C (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C011E1C8 (RawContinueSetDestinationEndpoint.c)
 */

__int64 __fastcall RawSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  int v5; // r13d
  unsigned int v8; // ebx
  __int64 v9; // r14
  __int64 v10; // rdi
  unsigned __int8 v11; // r15
  volatile signed __int32 *v12; // rsi
  __int64 v13; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-31h] BYREF
  __int64 v18; // [rsp+80h] [rbp-19h] BYREF
  __int128 v19; // [rsp+88h] [rbp-11h]
  __int64 v20; // [rsp+98h] [rbp-1h]
  __int128 v21; // [rsp+A0h] [rbp+7h]
  __int64 v22; // [rsp+F8h] [rbp+5Fh] BYREF
  __int64 v23; // [rsp+100h] [rbp+67h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  if ( (*(_DWORD *)(a3 + 24) & 1) == 0 )
  {
    v8 = -1073741255;
LABEL_15:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v8;
  }
  if ( a4 )
  {
    v13 = *(_QWORD *)(a3 + 112);
    if ( v13 && *(_DWORD *)(v13 + 24) == 1 )
    {
      v10 = InetValidateLocalAddressAf(*(_QWORD *)(a3 + 120), v13);
      if ( !v10 )
      {
        v8 = -1073741503;
        goto LABEL_15;
      }
    }
    else
    {
      v10 = 0LL;
    }
    v12 = (volatile signed __int32 *)(a3 + 16);
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = InetResolveLocalAddressAndSockAddrToPathAndAf(
           (__int64)RawInetTransport,
           *(_WORD *)(a3 + 104),
           *(_QWORD *)(a3 + 96),
           *(_QWORD *)(a3 + 120),
           v10,
           (*(_DWORD *)(a3 + 24) & 0x10) != 0,
           a4,
           0LL,
           (__int64 *)(a3 + 168),
           *(_QWORD *)(a3 + 56),
           &v23,
           (__int64)&v22);
    if ( v5 < 0 )
    {
      if ( v10 )
      {
        v15 = *(_QWORD *)(a3 + 120);
        v20 = v10;
        v19 = 0LL;
        v18 = *(_QWORD *)(v15 + 40);
        v16 = *(_QWORD *)(v15 + 48);
        v21 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v16 + 152))(&v18);
      }
      goto LABEL_18;
    }
    v11 = a5;
    v9 = v23;
  }
  else
  {
    v9 = *(_QWORD *)(a3 + 120);
    v10 = 0LL;
    v23 = v9;
    v11 = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = (volatile signed __int32 *)(a3 + 16);
  }
  RawContinueSetDestinationEndpoint(a3, v22, v9, v10, v11);
LABEL_18:
  if ( a4 )
  {
    if ( _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
      RawCleanupEndpoint((char *)a3);
  }
  return (unsigned int)v5;
}
