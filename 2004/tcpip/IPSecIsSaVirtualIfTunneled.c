/*
 * XREFs of IPSecIsSaVirtualIfTunneled @ 0x1C023D2C8
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0079600 (IpSecTlPacketsInProcessing.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C017D798 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecReceiveSecureNbl @ 0x1C0180060 (IPsecReceiveSecureNbl.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C023F03C (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024004C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C01816E4 (IPSecIsSaSiteToSiteTunnelMode.c)
 */

__int64 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 336) )
    return (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) == 0;
  return v1;
}
