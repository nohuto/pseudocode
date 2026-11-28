/*
 * XREFs of ExpressRootPortDisableHotPlugInterrupts @ 0x1C0023AF0
 * Callers:
 *     ExpressRootPortDisableInterrupts @ 0x1C0004D54 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0023B10 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0020B18 (PciEnableDisableHotPlugInterrupts.c)
 */

__int64 __fastcall ExpressRootPortDisableHotPlugInterrupts(__int64 a1)
{
  return PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1744), 0);
}
