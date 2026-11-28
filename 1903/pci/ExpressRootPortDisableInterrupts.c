/*
 * XREFs of ExpressRootPortDisableInterrupts @ 0x1C0001B74
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C0018420 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003B5C4 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C001B668 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C001EC10 (ExpressRootPortDisablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  unsigned __int16 v4; // r9
  KIRQL v5; // si
  unsigned int v6; // eax
  unsigned int *v7; // r10

  v1 = (KSPIN_LOCK *)(a1 + 1400);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1400));
  v4 = *(_WORD *)(a1 + 82);
  v5 = v3;
  if ( v4 )
  {
    v7 = *(unsigned int **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v7 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      *(_DWORD *)(a1 + 1392) &= ~4u;
      *(_DWORD *)(a1 + 1608) = 0;
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v7 + 104LL), v7[2], a1 + 1608, (unsigned int)v4 + 44, 4);
    }
  }
  v6 = *(_DWORD *)(a1 + 1392) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 1392) = v6;
  if ( *(_BYTE *)(a1 + 1376) )
    *(_DWORD *)(a1 + 1392) = v6 & 0xFFFFFFFD;
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 408LL) )
  {
    ExpressRootPortDisablePmeInterrupt(a1);
    if ( *(_BYTE *)(a1 + 1376) )
    {
      if ( (*(_DWORD *)(a1 + 1392) & 2) != 0 )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1384), 0LL);
    }
  }
  KeReleaseSpinLock(v1, v5);
}
