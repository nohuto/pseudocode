/*
 * XREFs of IppReassemblyGetNextExpirationTick @ 0x1C0032968
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C0031DC0 (IppTimerGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReassemblyGetNextExpirationTick(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 v3; // rbx
  unsigned int NextExpirationTimerWheelTick; // esi

  v1 = (KSPIN_LOCK *)(a1 + 20304);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20304));
  v3 = *(_QWORD *)(a1 + 20392);
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v3);
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v3) )
    RtlSuspendTimerWheel(v3);
  KeReleaseSpinLockFromDpcLevel(v1);
  return NextExpirationTimerWheelTick;
}
