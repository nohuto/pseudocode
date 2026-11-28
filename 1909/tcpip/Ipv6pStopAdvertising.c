/*
 * XREFs of Ipv6pStopAdvertising @ 0x1C01A8980
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009CF70 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C009DD64 (IppStartRouterDiscovery.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0186828 (IppFindAndDereferenceMulticastGroup.c)
 */

void __fastcall Ipv6pStopAdvertising(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 400) & 4) != 0 )
  {
    IppFindAndDereferenceMulticastGroup(a1, (__int64)&in6addr_allroutersonlink);
    *(_BYTE *)(a1 + 400) &= 0xF9u;
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    IppStartRouterDiscovery(a1);
  }
}
