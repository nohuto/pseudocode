/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C0136FD4
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0063180 (RscLibExIsNBLFitForCoalescing.c)
 *     Fl6tMapAddress @ 0x1C01A8F50 (Fl6tMapAddress.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01C0EE0 (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C01C1134 (WfpIpAddressCheckAndDelete.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C133C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C142C (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
