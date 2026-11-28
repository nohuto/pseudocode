/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C012EA5C
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0015C20 (FlpValidateNetBufferListChain.c)
 *     Fl6tMapAddress @ 0x1C01986C0 (Fl6tMapAddress.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01A8768 (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C01A89A8 (WfpIpAddressCheckAndDelete.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01A8C74 (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
