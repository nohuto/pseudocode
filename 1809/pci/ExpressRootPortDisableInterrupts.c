/*
 * XREFs of ExpressRootPortDisableInterrupts @ 0x1C000B014
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C0017C7C (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C0040CCC (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C001AD6C (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C001E184 (ExpressRootPortDisablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  unsigned __int16 v4; // r9
  KIRQL v5; // bp
  unsigned int *v6; // r10
  bool v7; // di
  unsigned int v8; // ecx

  v1 = (KSPIN_LOCK *)(a1 + 1376);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1376));
  v4 = *(_WORD *)(a1 + 82);
  v5 = v3;
  if ( v4 )
  {
    v6 = *(unsigned int **)(a1 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 88LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      *(_DWORD *)(a1 + 1368) &= ~4u;
      *(_DWORD *)(a1 + 1584) = 0;
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 56LL), v6[2], a1 + 1584, v4 + 44, 4);
    }
  }
  v7 = 0;
  v8 = *(_DWORD *)(a1 + 1368) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 1368) = v8;
  if ( *(_BYTE *)(a1 + 1352) )
  {
    *(_DWORD *)(a1 + 1368) = v8 & 0xFFFFFFFD;
    v7 = (v8 & 2) != 0;
  }
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 360LL) )
  {
    ExpressRootPortDisablePmeInterrupt(a1);
    if ( v7 )
      PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1360), 0LL);
  }
  KeReleaseSpinLock(v1, v5);
}
