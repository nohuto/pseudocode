/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C01364F4
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0072170 (RscLibExIsNBLFitForCoalescing.c)
 *     Fl6tMapAddress @ 0x1C01A8160 (Fl6tMapAddress.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01C00F0 (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C01C0344 (WfpIpAddressCheckAndDelete.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C054C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C063C (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
