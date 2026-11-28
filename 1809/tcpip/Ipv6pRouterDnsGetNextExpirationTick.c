/*
 * XREFs of Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00E4CE0
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C00653F0 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C0066870 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C014F270 (RtlAcquireWriteLockAtDpcLevel.c)
 */

__int64 __fastcall Ipv6pRouterDnsGetNextExpirationTick(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+38h] [rbp-20h] BYREF

  RtlAcquireWriteLockAtDpcLevel(a1 + 384, &v6);
  v2 = *(_QWORD *)(a1 + 992);
  NextExpirationTickAndTryToSuspendTimerWheel = 0;
  if ( v2 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v2, &LockHandle);
    NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(v2 + 360));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v6);
  return NextExpirationTickAndTryToSuspendTimerWheel;
}
