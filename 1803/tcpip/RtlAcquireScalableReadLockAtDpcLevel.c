/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C000E080
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x1C000DC24 (IppProtocolGetNextExpirationTick.c)
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     IppGetNextHopFromPath @ 0x1C0030CC4 (IppGetNextHopFromPath.c)
 *     IppGetRouteKey @ 0x1C0030D40 (IppGetRouteKey.c)
 *     IpNlpSuspectPathReachability @ 0x1C0067CD0 (IpNlpSuspectPathReachability.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     TcpGenerateFastopenCookie @ 0x1C00F4974 (TcpGenerateFastopenCookie.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00F4A34 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IppSetAllRouteState @ 0x1C01506CC (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLockAtDpcLevel(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  KSPIN_LOCK v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = ((a2 & (_DWORD)SpinLock[1]) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
