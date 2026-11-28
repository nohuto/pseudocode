/*
 * XREFs of ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C001B5C0
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C0016F08 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0052AE8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDownstreamSwitchPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 1320);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1320));
  *(_DWORD *)(a1 + 1312) &= ~2u;
  KeReleaseSpinLock(v1, v3);
}
