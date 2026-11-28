/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C0018420
 * Callers:
 *     PciBus_Remove @ 0x1C0013FB0 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C001470C (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C0058F90 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C005A604 (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C0001B74 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C001E294 (ExpressDownstreamSwitchPortDisableInterrupts.c)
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
