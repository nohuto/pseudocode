/*
 * XREFs of ArePortsPresent @ 0x1C015744C
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C0157F64 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C0157FEC (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C0158444 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C0158544 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
