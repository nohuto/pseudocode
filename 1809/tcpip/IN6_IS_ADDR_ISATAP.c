/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C00E0FC4
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 *     FlpValidateNetBufferListChain @ 0x1C009BC10 (FlpValidateNetBufferListChain.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C35BC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C00CBB28 (WfpIpAddressCheckAndDelete.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00CBDF4 (WfpIpAddressCheckAndAdd.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     Fl6tMapAddress @ 0x1C01B3060 (Fl6tMapAddress.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C0C88 (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
