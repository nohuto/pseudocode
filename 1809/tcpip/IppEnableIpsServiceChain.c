/*
 * XREFs of IppEnableIpsServiceChain @ 0x1C00BDF20
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C00BDE00 (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C018B2D0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C018B9C0 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C018E968 (IppUpdateIpsServiceChainsForClient.c)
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
