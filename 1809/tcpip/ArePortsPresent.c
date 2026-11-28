/*
 * XREFs of ArePortsPresent @ 0x1C0155AC8
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C01565D0 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C0156658 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C0156AA4 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C0156BA4 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
