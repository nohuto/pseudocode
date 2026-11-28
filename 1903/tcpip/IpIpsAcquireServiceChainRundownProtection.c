/*
 * XREFs of IpIpsAcquireServiceChainRundownProtection @ 0x1C0183594
 * Callers:
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C018B2B8 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x1C018DD40 (IpIpsProviderQueryNextHopInformation.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C018E370 (IpIpsProviderSetInterfaceContext.c)
 *     IppInjectIpsPackets @ 0x1C018F074 (IppInjectIpsPackets.c)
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
