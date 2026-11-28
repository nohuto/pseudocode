/*
 * XREFs of ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0022900
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C001C574 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C005FE44 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00222D8 (ExpressBridgeDisablePcInterrupt.c)
 */

void __fastcall ExpressDownstreamSwitchPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // edx
  KIRQL v5; // si

  v1 = (KSPIN_LOCK *)(a1 + 1760);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
  v4 = *(_DWORD *)(a1 + 1752);
  v5 = v3;
  if ( (v4 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 1752) = v4 & 0xFFFFFFF7;
    ExpressBridgeDisablePcInterrupt(a1);
  }
  if ( *(_BYTE *)(a1 + 1736) )
    *(_DWORD *)(a1 + 1752) &= ~2u;
  KeReleaseSpinLock(v1, v5);
}
