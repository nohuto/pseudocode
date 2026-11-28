/*
 * XREFs of IPSecIsSaVirtualIfTunneled @ 0x1C021AF94
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C004DDF0 (IpSecTlPacketsInProcessing.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0170288 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecReceiveSecureNbl @ 0x1C01729C0 (IPsecReceiveSecureNbl.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C021CC50 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C021DC3C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0174000 (IPSecIsSaSiteToSiteTunnelMode.c)
 */

__int64 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 336) )
    return (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) == 0;
  return v1;
}
