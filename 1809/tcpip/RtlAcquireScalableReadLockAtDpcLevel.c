/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0065BFC
 * Callers:
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0001B14 (IppFindAlternateRoutesForPathAtDpc.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0064F7C (IppProtocolGetNextExpirationTick.c)
 *     IpNlpSuspectPathReachability @ 0x1C0098B60 (IpNlpSuspectPathReachability.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00CAC80 (Ipv6GetAllPathParameters.c)
 *     IppFillPathRod @ 0x1C00CB06C (IppFillPathRod.c)
 *     TcpGenerateFastopenCookie @ 0x1C0139048 (TcpGenerateFastopenCookie.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C013910C (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IppSetAllRouteState @ 0x1C017C6B4 (IppSetAllRouteState.c)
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
