/*
 * XREFs of IppEnableIpsServiceChain @ 0x1C00AD294
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C00AD174 (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C018CB00 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C018D1E0 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0190198 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     <none>
 */

void __fastcall IppEnableIpsServiceChain(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) )
  {
    if ( *(_QWORD *)a1 != a1 )
    {
      ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16));
      *(_BYTE *)(a1 + 40) = 0;
    }
  }
}
