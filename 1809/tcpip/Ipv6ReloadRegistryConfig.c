/*
 * XREFs of Ipv6ReloadRegistryConfig @ 0x1C00E4C0C
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3DE0 (IppStartProtocolManager.c)
 *     Ipv6NsiReloadRegistryConfig @ 0x1C00E4BE0 (Ipv6NsiReloadRegistryConfig.c)
 * Callees:
 *     IppProtocolFlushPaths @ 0x1C017C298 (IppProtocolFlushPaths.c)
 *     IppRegQueryDwordValue @ 0x1C02292D0 (IppRegQueryDwordValue.c)
 */

char Ipv6ReloadRegistryConfig()
{
  char v0; // bl
  char result; // al

  v0 = byte_1C01F7D06;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6EnableAtomicFragments");
  result = 0;
  byte_1C01F7D06 = 0;
  if ( v0 )
    return IppProtocolFlushPaths(Ipv6Global, 0LL);
  return result;
}
