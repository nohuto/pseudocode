/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001B600
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0013940 (PciBusPowerUpCompletion.c)
 *     PciBus_S0D0 @ 0x1C0014BB0 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C0015260 (PciBus_StirringD0.c)
 *     ExpressBridgePowerUp @ 0x1C00176A4 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C00411DC (ExpressBridgeStart.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0018CA8 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C001B24C (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C001B4D0 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressDownstreamSwitchPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si

  if ( *(_BYTE *)(a1 + 1296) && *(_BYTE *)(a1 + 1352) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1320);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1320));
    if ( (*(_DWORD *)(a1 + 1312) & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      if ( *(_BYTE *)(a1 + 1296) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1304), 1u);
      *(_DWORD *)(a1 + 1312) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents(a1);
    }
    KeReleaseSpinLock(v2, v3);
  }
}
