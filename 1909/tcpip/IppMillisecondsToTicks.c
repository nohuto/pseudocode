/*
 * XREFs of IppMillisecondsToTicks @ 0x1C009BC70
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0098C44 (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C009B3AC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppCreateInterface @ 0x1C00ADD4C (IppCreateInterface.c)
 *     IppNeighborReachableTicks @ 0x1C00AEA08 (IppNeighborReachableTicks.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CD9F8 (Ipv4SetEchoRequestCreate.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C01914AC (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0191680 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppRestartMfeTimer @ 0x1C0193454 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01935B4 (IppStartMfeTimer.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA360 (Ipv6SetEchoRequestCreate.c)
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
