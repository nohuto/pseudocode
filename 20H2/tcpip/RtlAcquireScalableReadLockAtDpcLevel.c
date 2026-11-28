/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C00755EC
 * Callers:
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0003E90 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x1C00079C0 (IpNlpSuspectPathReachability.c)
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     IppSendError @ 0x1C0075158 (IppSendError.c)
 *     TcpGenerateFastopenCookie @ 0x1C0103A0C (TcpGenerateFastopenCookie.c)
 *     IppSetAllRouteState @ 0x1C015AB40 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLockAtDpcLevel(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  KSPIN_LOCK v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = ((a2 & (_DWORD)SpinLock[1]) + 1LL) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
