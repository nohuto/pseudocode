/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001D860
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0014120 (PciBusPowerUpCompletion.c)
 *     PciBus_S0D0 @ 0x1C0015470 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C0015B90 (PciBus_StirringD0.c)
 *     ExpressBridgePowerUp @ 0x1C00185F0 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C0043CBC (ExpressBridgeStart.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C001AD6C (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C001D44C (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C001D6D0 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressDownstreamSwitchPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si

  if ( *(_BYTE *)(a1 + 1352) && *(_BYTE *)(a1 + 1416) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1376);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1376));
    if ( (*(_DWORD *)(a1 + 1368) & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      if ( *(_BYTE *)(a1 + 1352) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1360), 1u);
      *(_DWORD *)(a1 + 1368) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents(a1);
    }
    KeReleaseSpinLock(v2, v3);
  }
}
