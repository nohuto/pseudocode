/*
 * XREFs of RawSetDestinationEndpoint @ 0x1C014FA3C
 * Callers:
 *     RawIoControlEndpoint @ 0x1C00ADBD4 (RawIoControlEndpoint.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x1C00A9960 (RawCleanupEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C00CD3C8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetValidateLocalAddressAf @ 0x1C00CD504 (InetValidateLocalAddressAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C014F4E8 (RawContinueSetDestinationEndpoint.c)
 */

__int64 __fastcall RawSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rsi
  unsigned __int8 v11; // r12
  volatile signed __int32 *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-31h] BYREF
  _QWORD v18[13]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v19; // [rsp+F8h] [rbp+5Fh] BYREF
  int v20; // [rsp+100h] [rbp+67h]
  int v21; // [rsp+104h] [rbp+6Bh]
  __int64 v22; // [rsp+108h] [rbp+6Fh] BYREF

  v21 = HIDWORD(a2);
  v19 = 0LL;
  v22 = 0LL;
  v20 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  if ( (*(_DWORD *)(a3 + 24) & 1) == 0 )
  {
    v7 = -1073741255;
LABEL_15:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v7;
  }
  if ( !a4 )
  {
    v8 = *(_QWORD *)(a3 + 120);
    v9 = 0LL;
    v22 = v8;
    v10 = 0LL;
    v19 = 0LL;
    v11 = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = (volatile signed __int32 *)(a3 + 16);
LABEL_12:
    RawContinueSetDestinationEndpoint(a3, v9, v8, v10, v11);
LABEL_18:
    v7 = v20;
    goto LABEL_19;
  }
  v13 = *(_QWORD *)(a3 + 112);
  if ( v13 && *(_DWORD *)(v13 + 24) == 1 )
  {
    v10 = InetValidateLocalAddressAf(*(_QWORD *)(a3 + 120), v13);
    if ( !v10 )
    {
      v7 = -1073741503;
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
  v20 = InetResolveLocalAddressAndSockAddrToPathAndAf(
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
          &v22,
          &v19);
  v7 = v20;
  if ( v20 >= 0 )
  {
    v11 = a5;
    v9 = v19;
    v8 = v22;
    goto LABEL_12;
  }
  if ( v10 )
  {
    v14 = *(_QWORD *)(a3 + 120);
    memset(v18, 0, 0x30uLL);
    v18[0] = *(_QWORD *)(v14 + 40);
    v15 = *(_QWORD *)(v14 + 48);
    v18[3] = v10;
    (*(void (__fastcall **)(_QWORD *))(v15 + 160))(v18);
    goto LABEL_18;
  }
LABEL_19:
  if ( a4 && _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((char *)a3);
  return v7;
}
