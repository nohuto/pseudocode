/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C00D2454
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C001E010 (IppInspectLocalDatagramsOut.c)
 *     FlpValidateNetBufferListChain @ 0x1C0042160 (FlpValidateNetBufferListChain.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C00B4A30 (WfpIpAddressCheckAndDelete.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00B4D04 (WfpIpAddressCheckAndAdd.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BC254 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     Fl6tMapAddress @ 0x1C01B63F0 (Fl6tMapAddress.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C4A14 (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
