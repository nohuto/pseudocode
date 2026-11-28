/*
 * XREFs of Ipv6ReloadRegistryConfig @ 0x1C00A7A7C
 * Callers:
 *     Ipv6NsiReloadRegistryConfig @ 0x1C00A7A50 (Ipv6NsiReloadRegistryConfig.c)
 *     IppStartProtocolManager @ 0x1C014E580 (IppStartProtocolManager.c)
 * Callees:
 *     IppProtocolFlushPaths @ 0x1C015A530 (IppProtocolFlushPaths.c)
 *     IppRegQueryDwordValue @ 0x1C0234628 (IppRegQueryDwordValue.c)
 */

char Ipv6ReloadRegistryConfig()
{
  char v0; // bl
  char result; // al

  v0 = byte_1C01F9D06;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6EnableAtomicFragments");
  result = 0;
  byte_1C01F9D06 = 0;
  if ( v0 )
    return IppProtocolFlushPaths(Ipv6Global, 0LL);
  return result;
}
