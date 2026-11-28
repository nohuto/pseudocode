/*
 * XREFs of IpIpsProviderDereferenceNextHop @ 0x1C0163D70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 */

void __fastcall IpIpsProviderDereferenceNextHop(__int64 a1, _DWORD *a2)
{
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
  if ( *a2 == 1634496585 )
  {
    IppDereferenceLocalAddress((__int64)a2);
  }
  else if ( *a2 == 1701736521 )
  {
    IppDereferenceNeighbor((__int64)a2);
  }
}
