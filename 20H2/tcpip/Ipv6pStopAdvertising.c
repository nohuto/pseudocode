/*
 * XREFs of Ipv6pStopAdvertising @ 0x1C0195990
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C008B5B4 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C008DC34 (IppStartRouterDiscovery.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0165600 (IppFindAndDereferenceMulticastGroup.c)
 */

void __fastcall Ipv6pStopAdvertising(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 408) & 4) != 0 )
  {
    IppFindAndDereferenceMulticastGroup(a1, (char *)&in6addr_allroutersonlink);
    *(_BYTE *)(a1 + 408) &= 0xF9u;
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    IppStartRouterDiscovery(a1);
  }
}
