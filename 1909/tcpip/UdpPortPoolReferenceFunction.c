/*
 * XREFs of UdpPortPoolReferenceFunction @ 0x1C0012260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall UdpPortPoolReferenceFunction(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1 - 112;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 112 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 - 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*(_DWORD *)(v4 + 20) & 4) != 0
    && (!a4
     || ((v7 = *(_QWORD *)(v4 + 32), v7 != a3)
       ? (a3 != *(_QWORD *)(v4 + 216)
        ? (v8 = 0LL)
        : (v8 = *(_QWORD *)(v4 + 208)))
       : (v8 = *(_QWORD *)(v4 + 192)),
         v12[0] = v8,
         v12[1] = *(_QWORD *)(v4 + 96),
         v9 = *(_QWORD *)(v7 + 48),
         v12[2] = a4,
         (*(unsigned int (__fastcall **)(_QWORD *))(v9 + 64))(v12))) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 16));
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    return 1;
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    return 0;
  }
}
