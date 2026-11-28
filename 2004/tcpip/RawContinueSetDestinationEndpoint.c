/*
 * XREFs of RawContinueSetDestinationEndpoint @ 0x1C011E1C8
 * Callers:
 *     RawSetDestinationEndpoint @ 0x1C011E944 (RawSetDestinationEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawContinueSetDestinationEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD v16[2]; // [rsp+20h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+60h] [rbp-20h]
  __int128 v21; // [rsp+68h] [rbp-18h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v9 = _InterlockedExchange64((volatile __int64 *)(a1 + 208), a2);
  v10 = _InterlockedExchange64((volatile __int64 *)(a1 + 216), a3);
  if ( a4 && a4 != *(_QWORD *)(a1 + 112) )
    a4 = _InterlockedExchange64((volatile __int64 *)(a1 + 112), a4);
  *(_DWORD *)(a1 + 24) ^= (*(_DWORD *)(a1 + 24) ^ (a5 << 6)) & 0x40;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    v11 = *(_QWORD *)(v10 + 48);
    v16[1] = 0LL;
    v16[0] = v9;
    (*(void (__fastcall **)(_QWORD *))(v11 + 72))(v16);
    if ( v10 != *(_QWORD *)(a1 + 120) )
      InetDereferenceAf(v10, v12);
  }
  if ( a4 )
  {
    v13 = *(_QWORD *)(a1 + 120);
    v20 = a4;
    v19 = 0LL;
    v18 = *(_QWORD *)(v13 + 40);
    v14 = *(_QWORD *)(v13 + 48);
    v21 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v14 + 152))(&v18);
  }
  return 0LL;
}
