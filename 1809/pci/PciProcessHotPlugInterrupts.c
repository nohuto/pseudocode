/*
 * XREFs of PciProcessHotPlugInterrupts @ 0x1C001BE14
 * Callers:
 *     PciHotPlugCommandTimer @ 0x1C001AFB0 (PciHotPlugCommandTimer.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C001D900 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortInterruptDpc @ 0x1C001E460 (ExpressRootPortInterruptDpc.c)
 * Callees:
 *     PciProcessCommandCompleteInterrupt @ 0x1C001B0D8 (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessHotPlugQueues @ 0x1C001BE58 (PciProcessHotPlugQueues.c)
 *     PciProcessSlotInterrupts @ 0x1C001BFD4 (PciProcessSlotInterrupts.c)
 */

__int64 __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    PciProcessCommandCompleteInterrupt(a1);
  if ( *(_DWORD *)(a2 + 4) )
    PciProcessSlotInterrupts(a1, a2);
  return PciProcessHotPlugQueues(a1);
}
