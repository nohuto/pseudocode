/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001E2E0
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0014770 (PciBusPowerUpCompletion.c)
 *     PciBus_S0D0 @ 0x1C00159D0 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C00161A0 (PciBus_StirringD0.c)
 *     ExpressBridgePowerUp @ 0x1C0018DA0 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C0038694 (ExpressBridgeStart.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C001B668 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C001DF00 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C001E194 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressDownstreamSwitchPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si

  if ( *(_BYTE *)(a1 + 1376) && *(_BYTE *)(a1 + 1440) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1400);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1400));
    if ( (*(_DWORD *)(a1 + 1392) & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      if ( *(_BYTE *)(a1 + 1376) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1384), 1u);
      *(_DWORD *)(a1 + 1392) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
    }
    KeReleaseSpinLock(v2, v3);
  }
}
