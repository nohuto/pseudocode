/*
 * XREFs of IppDisableIpsServiceChain @ 0x1C016FEF0
 * Callers:
 *     IpIpsProviderAttachToInterface @ 0x1C016DAF0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C016E200 (IpIpsProviderDetachFromInterface.c)
 *     IppCleanupIpsServiceChain @ 0x1C016FA5C (IppCleanupIpsServiceChain.c)
 *     IppInitializeIpsServiceChain @ 0x1C0170628 (IppInitializeIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0172284 (IppUpdateIpsServiceChainsForClient.c)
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
