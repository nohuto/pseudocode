/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C001C574
 * Callers:
 *     PciBus_Remove @ 0x1C0017810 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C0017F90 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C005E400 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C005FD1C (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C00051F4 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0022900 (ExpressDownstreamSwitchPortDisableInterrupts.c)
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
