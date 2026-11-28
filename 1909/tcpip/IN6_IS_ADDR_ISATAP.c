/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C00D4DA4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 *     FlpValidateNetBufferListChain @ 0x1C00677A0 (FlpValidateNetBufferListChain.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C00B0410 (WfpIpAddressCheckAndDelete.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00B06E4 (WfpIpAddressCheckAndAdd.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BE194 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     Fl6tMapAddress @ 0x1C01B5EB0 (Fl6tMapAddress.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C44D4 (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
