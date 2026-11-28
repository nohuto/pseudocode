/*
 * XREFs of IpIpsAcquireServiceChainRundownProtection @ 0x1C015F390
 * Callers:
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C016BFE4 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x1C016EF50 (IpIpsProviderQueryNextHopInformation.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016F610 (IpIpsProviderSetInterfaceContext.c)
 *     IppInjectIpsPackets @ 0x1C01708CC (IppInjectIpsPackets.c)
 * Callees:
 *     <none>
 */

char __fastcall IpIpsAcquireServiceChainRundownProtection(__int64 a1)
{
  char v1; // bl

  if ( !a1 )
    return 0;
  if ( *(_BYTE *)(a1 + 40) )
    return 0;
  v1 = 1;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16), 1u) )
    return 0;
  return v1;
}
