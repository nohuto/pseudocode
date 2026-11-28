/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006DD0C
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x1C006D834 (IppProtocolGetNextExpirationTick.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BAEB0 (Ipv4GetAllPathParameters.c)
 *     IpNlpSuspectPathReachability @ 0x1C00BDAF0 (IpNlpSuspectPathReachability.c)
 *     TcpGenerateFastopenCookie @ 0x1C013BC94 (TcpGenerateFastopenCookie.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C017BE5C (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppSetAllRouteState @ 0x1C017E708 (IppSetAllRouteState.c)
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
