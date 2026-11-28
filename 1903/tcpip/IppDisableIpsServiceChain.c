/*
 * XREFs of IppDisableIpsServiceChain @ 0x1C00AD2B8
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C00AD174 (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C018CB00 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C018D1E0 (IpIpsProviderDetachFromInterface.c)
 *     IppCleanupIpsServiceChain @ 0x1C018E7BC (IppCleanupIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0190198 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDisableIpsServiceChain(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 40) )
  {
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16));
    *(_BYTE *)(a1 + 40) = 1;
  }
}
