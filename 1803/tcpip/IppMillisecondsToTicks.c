/*
 * XREFs of IppMillisecondsToTicks @ 0x1C0031AB0
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C000FA54 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0031388 (IppProcessMulticastDiscoveryQuery.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C00317A4 (IppCreatePhysicalInterfaceRequest.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C007E524 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C009261C (Ipv4SetEchoRequestCreate.c)
 *     IppNeighborReachableTicks @ 0x1C0093C18 (IppNeighborReachableTicks.c)
 *     IppCreateInterface @ 0x1C0148244 (IppCreateInterface.c)
 *     IppRestartMfeTimer @ 0x1C0169094 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01691F4 (IppStartMfeTimer.c)
 *     IpFlcQueryNeighborReachability @ 0x1C016CD10 (IpFlcQueryNeighborReachability.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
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
