/*
 * XREFs of ExpressBridgeDisconnectInterrupt @ 0x1C005895C
 * Callers:
 *     PciBus_Remove @ 0x1C0013A00 (PciBus_Remove.c)
 *     PciBus_SurpriseRemoval @ 0x1C0057660 (PciBus_SurpriseRemoval.c)
 * Callees:
 *     ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C005D99C (ExpressDownstreamSwitchPortDisconnectInterrupt.c)
 *     ExpressRootPortDisconnectInterrupt @ 0x1C005DA00 (ExpressRootPortDisconnectInterrupt.c)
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
