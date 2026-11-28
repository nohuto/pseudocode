/*
 * XREFs of IpIpsAcquireClientRundownProtection @ 0x1C018CA88
 * Callers:
 *     IpIpsProviderClonePacket @ 0x1C018CD60 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderFindNextHop @ 0x1C018D460 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C018DE50 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C018E370 (IpIpsProviderSetInterfaceContext.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C018F2B4 (IppInsertIpsClientToServiceChain.c)
 * Callees:
 *     <none>
 */

char __fastcall IpIpsAcquireClientRundownProtection(__int64 a1)
{
  char v1; // bl

  if ( !a1 )
    return 0;
  v1 = 1;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u) )
    return 0;
  return v1;
}
