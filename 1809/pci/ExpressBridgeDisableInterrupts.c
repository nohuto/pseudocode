/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C0017C7C
 * Callers:
 *     PciBus_Remove @ 0x1C0013A00 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C00140B4 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C0057660 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C0058AB8 (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C000B014 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C001D7D4 (ExpressDownstreamSwitchPortDisableInterrupts.c)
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
