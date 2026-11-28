/*
 * XREFs of IppMfeSetGetNextExpirationTick @ 0x1C006EA40
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x1C006D834 (IppProtocolGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMfeSetGetNextExpirationTick(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rbx
  unsigned int NextExpirationTimerWheelTick; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 712);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 16), &LockHandle);
  while ( *(_DWORD *)(v1 + 24) )
    ;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 32LL);
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v3);
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v3) )
    RtlSuspendTimerWheel(v3);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NextExpirationTimerWheelTick;
}
