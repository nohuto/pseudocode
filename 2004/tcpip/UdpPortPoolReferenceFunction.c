/*
 * XREFs of UdpPortPoolReferenceFunction @ 0x1C001DB50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

char __fastcall UdpPortPoolReferenceFunction(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  char v7; // di
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1 - 112;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 1;
  _InterlockedAdd((volatile signed __int32 *)(a1 - 112 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 - 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*(_DWORD *)(v4 + 20) & 4) != 0
    && (!a4
     || ((v8 = *(_QWORD *)(v4 + 32), v8 != a3)
       ? (a3 != *(_QWORD *)(v4 + 248)
        ? (v9 = 0LL)
        : (v9 = *(_QWORD *)(v4 + 240)))
       : (v9 = *(_QWORD *)(v4 + 224)),
         v13[0] = v9,
         v13[1] = *(_QWORD *)(v4 + 96),
         v10 = *(_QWORD *)(v8 + 48),
         v13[2] = a4,
         (*(unsigned int (__fastcall **)(_QWORD *))(v10 + 56))(v13))) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v4 + 16), 1u);
  }
  else
  {
    v7 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
  return v7;
}
