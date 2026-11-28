/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C001D704
 * Callers:
 *     PciBus_Remove @ 0x1C0018990 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C0019120 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C00609F0 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C006230C (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C0004D54 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0023B10 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 */

void __fastcall ExpressBridgeDisableInterrupts(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    ExpressRootPortDisableInterrupts((__int64)a1);
  }
  else if ( *a1 == 6 )
  {
    ExpressDownstreamSwitchPortDisableInterrupts();
  }
}
