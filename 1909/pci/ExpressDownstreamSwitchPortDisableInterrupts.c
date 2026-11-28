/*
 * XREFs of ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C001E294
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C0018420 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C005A6D0 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDownstreamSwitchPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 1400);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1400));
  *(_DWORD *)(a1 + 1392) &= ~2u;
  KeReleaseSpinLock(v1, v3);
}
