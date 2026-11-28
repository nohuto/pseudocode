/*
 * XREFs of ArePortsPresent @ 0x1C012237C
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C0123040 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C01230C8 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C01234EC (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C01235E8 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
