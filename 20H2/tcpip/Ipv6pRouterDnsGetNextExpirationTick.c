/*
 * XREFs of Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00A7B50
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C003DF80 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C0079A5C (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00F4E08 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015C708 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

__int64 __fastcall Ipv6pRouterDnsGetNextExpirationTick(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+38h] [rbp-20h] BYREF

  memset(&v6, 0, sizeof(v6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(a1 + 392, &v6);
  v2 = *(_QWORD *)(a1 + 1024);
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
