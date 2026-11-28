/*
 * XREFs of Ipv6pResetAutoConfiguredSettings @ 0x1C008B5B4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 *     IppResetAutoConfiguredSettings @ 0x1C008DA8C (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008E434 (Ipv6pRouterSolicitationTimeout.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C0194EFC (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0195920 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0195990 (Ipv6pStopAdvertising.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C008B60C (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C008C670 (IppIsRouterDiscoveryEnabled.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C008CC28 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C008CFD4 (Ipv6pResetAutoConfiguredAddresses.c)
 */

__int64 __fastcall Ipv6pResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  Ipv6pResetAutoConfiguredAddresses();
  Ipv6pResetAutoConfiguredRoutes(a1, a2);
  if ( (*(_BYTE *)(a1 + 408) & 2) == 0 && (unsigned __int8)IppIsRouterDiscoveryEnabled(a1) )
    *(_BYTE *)(a1 + 409) &= 0xFCu;
  return Ipv6pResetAutoConfiguredDnsSettings(a1, a2);
}
