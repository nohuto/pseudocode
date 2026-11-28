/*
 * XREFs of ExpressRootPortDisableInterrupts @ 0x1C00051F4
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C001C574 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C003CCE0 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C000DCD0 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C001F988 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00222D8 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C002381C (ExpressRootPortDisablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // r9d
  KIRQL v5; // si
  unsigned int v6; // eax
  unsigned int *v7; // r10

  v1 = (KSPIN_LOCK *)(a1 + 1760);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
  v4 = *(unsigned __int16 *)(a1 + 82);
  v5 = v3;
  if ( (_WORD)v4 )
  {
    v7 = *(unsigned int **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v7 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      *(_DWORD *)(a1 + 1752) &= ~4u;
      *(_DWORD *)(a1 + 2008) = 0;
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v7 + 104LL), v7[2], a1 + 2008, (unsigned int)(v4 + 44), 4);
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        if ( *(_WORD *)(a1 + 82)
          && *(_WORD *)(a1 + 84)
          && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
           || (PciSystemWideHackFlags & 0x80u) != 0) )
        {
          *(_DWORD *)(a1 + 1752) &= ~8u;
          ExpressBridgeDisablePcInterrupt(a1);
        }
      }
    }
  }
  v6 = *(_DWORD *)(a1 + 1752) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 1752) = v6;
  if ( *(_BYTE *)(a1 + 1736) )
    *(_DWORD *)(a1 + 1752) = v6 & 0xFFFFFFFD;
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 408LL) )
  {
    ExpressRootPortDisablePmeInterrupt(a1);
    if ( *(_BYTE *)(a1 + 1736) )
    {
      if ( (*(_DWORD *)(a1 + 1752) & 2) != 0 )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1744), 0LL);
    }
  }
  KeReleaseSpinLock(v1, v5);
}
