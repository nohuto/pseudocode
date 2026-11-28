/*
 * XREFs of IppMillisecondsToTicks @ 0x1C009A5A0
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0097574 (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0099CDC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppCreateInterface @ 0x1C00AC62C (IppCreateInterface.c)
 *     IppNeighborReachableTicks @ 0x1C00AD2E8 (IppNeighborReachableTicks.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CB0A8 (Ipv4SetEchoRequestCreate.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0191ABC (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0191C90 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppRestartMfeTimer @ 0x1C0193A64 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0193BC4 (IppStartMfeTimer.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA960 (Ipv6SetEchoRequestCreate.c)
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
