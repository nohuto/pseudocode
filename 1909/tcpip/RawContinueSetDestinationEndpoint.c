/*
 * XREFs of RawContinueSetDestinationEndpoint @ 0x1C0150AB8
 * Callers:
 *     RawSetDestinationEndpoint @ 0x1C015101C (RawSetDestinationEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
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
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD v15[2]; // [rsp+20h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  __int128 v20; // [rsp+68h] [rbp-18h]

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
    v15[1] = 0LL;
    v15[0] = v9;
    (*(void (__fastcall **)(_QWORD *))(v11 + 80))(v15);
    if ( v10 != *(_QWORD *)(a1 + 120) )
      InetDereferenceAf(v10);
  }
  if ( a4 )
  {
    v12 = *(_QWORD *)(a1 + 120);
    v19 = a4;
    v18 = 0LL;
    v17 = *(_QWORD *)(v12 + 40);
    v13 = *(_QWORD *)(v12 + 48);
    v20 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v13 + 160))(&v17);
  }
  return 0LL;
}
