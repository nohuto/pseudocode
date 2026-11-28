/*
 * XREFs of ExpressBridgeDisconnectInterrupt @ 0x1C00528B0
 * Callers:
 *     PciBus_Remove @ 0x1C00132B0 (PciBus_Remove.c)
 *     PciBus_SurpriseRemoval @ 0x1C00516A0 (PciBus_SurpriseRemoval.c)
 * Callees:
 *     ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C0054B28 (ExpressDownstreamSwitchPortDisconnectInterrupt.c)
 *     ExpressRootPortDisconnectInterrupt @ 0x1C0054B84 (ExpressRootPortDisconnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeDisconnectInterrupt(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == 4 )
    return ExpressRootPortDisconnectInterrupt();
  if ( (_DWORD)result == 6 )
    return ExpressDownstreamSwitchPortDisconnectInterrupt();
  return result;
}
