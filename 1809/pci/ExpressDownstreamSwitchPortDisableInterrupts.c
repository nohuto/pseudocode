/*
 * XREFs of ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C001D7D4
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C0017C7C (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0058B94 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C001AD6C (PciEnableDisableHotPlugInterrupts.c)
 */

void __fastcall ExpressDownstreamSwitchPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // r8d
  KIRQL v5; // si

  v1 = (KSPIN_LOCK *)(a1 + 1376);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1376));
  v4 = *(_DWORD *)(a1 + 1368);
  v5 = v3;
  *(_DWORD *)(a1 + 1368) = v4 & 0xFFFFFFFD;
  if ( (v4 & 2) != 0 && *(_QWORD *)(**(_QWORD **)(a1 + 8) + 360LL) )
    PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1360), 0);
  KeReleaseSpinLock(v1, v5);
}
