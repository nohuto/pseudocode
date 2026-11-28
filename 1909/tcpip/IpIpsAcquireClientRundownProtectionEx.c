/*
 * XREFs of IpIpsAcquireClientRundownProtectionEx @ 0x1C018C4B0
 * Callers:
 *     IpIpsProviderPendPackets @ 0x1C018D2B0 (IpIpsProviderPendPackets.c)
 * Callees:
 *     <none>
 */

bool __fastcall IpIpsAcquireClientRundownProtectionEx(__int64 a1, ULONG a2)
{
  char v2; // bl

  v2 = 0;
  if ( a1 )
    return ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), a2) != 0;
  return v2;
}
