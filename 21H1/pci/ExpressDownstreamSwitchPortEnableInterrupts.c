/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0022980
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0018000 (PciBusPowerUpCompletion.c)
 *     PciBus_S0D0 @ 0x1C0019270 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C0019A40 (PciBus_StirringD0.c)
 *     ExpressBridgePowerUp @ 0x1C001CEEC (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C004C4A8 (ExpressBridgeStart.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C001F988 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0022260 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C0022384 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C00227F4 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressDownstreamSwitchPortEnableInterrupts(__int64 a1)
{
  KIRQL v2; // si

  if ( (*(_BYTE *)(a1 + 1736)
     || LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
     && *(_WORD *)(a1 + 82)
     && *(_WORD *)(a1 + 84)
     && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0))
    && *(_BYTE *)(a1 + 1800) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0)
      && (*(_DWORD *)(a1 + 1752) & 8) == 0 )
    {
      ExpressBridgeEnablePcInterrupt(a1);
      *(_DWORD *)(a1 + 1752) |= 8u;
    }
    if ( *(_BYTE *)(a1 + 1736) && (*(_DWORD *)(a1 + 1752) & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      if ( *(_BYTE *)(a1 + 1736) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1744), 1u);
      *(_DWORD *)(a1 + 1752) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1760), v2);
  }
}
