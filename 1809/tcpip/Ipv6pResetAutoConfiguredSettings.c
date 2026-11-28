/*
 * XREFs of Ipv6pResetAutoConfiguredSettings @ 0x1C00A2080
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C00A5DC4 (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A787C (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01A67C4 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C01A7180 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C01A7220 (Ipv6pStopAdvertising.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00A1DB0 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C00A20D8 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C00A4914 (IppIsRouterDiscoveryEnabled.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00A5B88 (Ipv6pResetAutoConfiguredAddresses.c)
 */

__int64 __fastcall Ipv6pResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  Ipv6pResetAutoConfiguredAddresses();
  Ipv6pResetAutoConfiguredRoutes(a1, a2);
  if ( (*(_BYTE *)(a1 + 400) & 2) == 0 && (unsigned __int8)IppIsRouterDiscoveryEnabled(a1) )
    *(_BYTE *)(a1 + 401) &= 0xFCu;
  return Ipv6pResetAutoConfiguredDnsSettings(a1, a2);
}
