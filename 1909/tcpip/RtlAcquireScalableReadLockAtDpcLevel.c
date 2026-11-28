/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006EB9C
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x1C006E6C4 (IppProtocolGetNextExpirationTick.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BCDF0 (Ipv4GetAllPathParameters.c)
 *     IpNlpSuspectPathReachability @ 0x1C00BFA30 (IpNlpSuspectPathReachability.c)
 *     TcpGenerateFastopenCookie @ 0x1C013B624 (TcpGenerateFastopenCookie.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C017B84C (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppSetAllRouteState @ 0x1C017E0F8 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLockAtDpcLevel(KSPIN_LOCK *SpinLock, int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)SpinLock + 2);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = ((a2 & v2) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v4));
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)SpinLock + v4));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v4));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
