/*
 * XREFs of IppMillisecondsToTicks @ 0x1C008706C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BE04 (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0096C2C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppNeighborReachableTicks @ 0x1C00A448C (IppNeighborReachableTicks.c)
 *     IppCreateInterface @ 0x1C0151574 (IppCreateInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174E64 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0175034 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppRestartMfeTimer @ 0x1C0177044 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01771A8 (IppStartMfeTimer.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018E0B4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01976E4 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMillisecondsToTicks(unsigned int a1)
{
  unsigned __int64 v1; // r8

  v1 = 2 * (unsigned __int64)a1 / 0x3E8;
  if ( !(_DWORD)v1 )
    LODWORD(v1) = a1 != 0;
  return (unsigned int)v1;
}
