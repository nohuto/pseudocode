/*
 * XREFs of IpNlpGetNextHopFromPath @ 0x1C003CD80
 * Callers:
 *     IppInspectAcquireNexthopInterface @ 0x1C00898B4 (IppInspectAcquireNexthopInterface.c)
 * Callees:
 *     IppValidatePath @ 0x1C00915E8 (IppValidatePath.c)
 */

__int64 __fastcall IpNlpGetNextHopFromPath(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  KIRQL v4; // r15
  unsigned int LockArray_high; // r14d
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v10; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = *a1;
  if ( *(_DWORD *)(**(_QWORD **)(v2 + 8) + 20LL) != *((_DWORD *)a1 + 6) )
  {
    IppValidatePath(a1);
    v2 = *a1;
  }
  v3 = **(_QWORD **)(v2 + 8) + 768LL;
  v4 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = LockArray_high & *(_DWORD *)(v3 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = (v6 + 1) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v7 + v3));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + v3));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + v3));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = a1[21];
  if ( v8 )
  {
    if ( *(_DWORD *)v8 == 1634496585 )
    {
      v10 = *(_QWORD *)(v8 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v10
                                        + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v8 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v3 + 8)) + 1LL) << 6) + v3));
  KeLowerIrql(v4);
  return v8;
}
