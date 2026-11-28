/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x1C0016F08
 * Callers:
 *     PciBus_Remove @ 0x1C00132B0 (PciBus_Remove.c)
 *     PciBusPowerDown @ 0x1C00138E0 (PciBusPowerDown.c)
 *     PciBus_SurpriseRemoval @ 0x1C00516A0 (PciBus_SurpriseRemoval.c)
 *     ExpressBridgeStop @ 0x1C0052A0C (ExpressBridgeStop.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x1C0002654 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C001B5C0 (ExpressDownstreamSwitchPortDisableInterrupts.c)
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
