/*
 * XREFs of IppMillisecondsToTicks @ 0x1C0060BC0
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00010C8 (Ipv6SetEchoRequestCreate.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0060868 (IppCreatePhysicalInterfaceRequest.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A4074 (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppCreateInterface @ 0x1C00BD2C8 (IppCreateInterface.c)
 *     IppNeighborReachableTicks @ 0x1C00BDF74 (IppNeighborReachableTicks.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00D2868 (Ipv4SetEchoRequestCreate.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0190240 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0190408 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppRestartMfeTimer @ 0x1C01923F4 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0192554 (IppStartMfeTimer.c)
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
