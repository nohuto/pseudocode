/*
 * XREFs of IppMillisecondsToTicks @ 0x1C007FF2C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002DF64 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0084F54 (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C008FC3C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppNeighborReachableTicks @ 0x1C009D38C (IppNeighborReachableTicks.c)
 *     IppCreateInterface @ 0x1C0150964 (IppCreateInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174084 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0174254 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppRestartMfeTimer @ 0x1C0176264 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01763C8 (IppStartMfeTimer.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018D334 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01969F4 (Ipv6SetEchoRequestCreate.c)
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
