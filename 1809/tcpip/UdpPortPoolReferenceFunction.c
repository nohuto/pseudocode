/*
 * XREFs of UdpPortPoolReferenceFunction @ 0x1C0003150
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

char __fastcall UdpPortPoolReferenceFunction(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  v5 = a1 - 112;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 112 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 - 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*(_DWORD *)(v5 + 20) & 4) != 0
    && (!a4
     || ((v7 = *(_QWORD *)(v5 + 32), v7 != a3)
       ? (a3 != *(_QWORD *)(v5 + 232)
        ? (v8 = 0LL)
        : (v8 = *(_QWORD *)(v5 + 224)))
       : (v8 = *(_QWORD *)(v5 + 208)),
         v11[0] = v8,
         v11[1] = *(_QWORD *)(v5 + 96),
         v9 = *(_QWORD *)(v7 + 48),
         v11[2] = a4,
         (*(unsigned int (__fastcall **)(_QWORD *))(v9 + 64))(v11))) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 16));
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    return 1;
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    return 0;
  }
}
