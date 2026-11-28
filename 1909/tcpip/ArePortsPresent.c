/*
 * XREFs of ArePortsPresent @ 0x1C0156E1C
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C0157934 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C01579BC (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C0157E14 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C0157F14 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
