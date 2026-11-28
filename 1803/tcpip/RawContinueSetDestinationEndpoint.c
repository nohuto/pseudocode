/*
 * XREFs of RawContinueSetDestinationEndpoint @ 0x1C0117100
 * Callers:
 *     RawSetDestinationEndpoint @ 0x1C0117810 (RawSetDestinationEndpoint.c)
 *     RawSetDestinationOnJoinPathComplete @ 0x1C0117A98 (RawSetDestinationOnJoinPathComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall RawContinueSetDestinationEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rax
  _QWORD v15[2]; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v17[7]; // [rsp+48h] [rbp-40h] BYREF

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
    v15[0] = v9;
    v15[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 48) + 80LL))(v15);
    if ( v10 != *(_QWORD *)(a1 + 120) )
      InetDereferenceAf(v10, v11);
  }
  if ( a4 )
  {
    v12 = *(_QWORD *)(a1 + 120);
    memset(v17, 0, 0x30uLL);
    v17[0] = *(_QWORD *)(v12 + 40);
    v13 = *(_QWORD *)(v12 + 48);
    v17[3] = a4;
    (*(void (__fastcall **)(_QWORD *))(v13 + 184))(v17);
  }
  return 0LL;
}
