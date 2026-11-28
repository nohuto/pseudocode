/*
 * XREFs of PciFreeNumaInformation @ 0x1C0066E74
 * Callers:
 *     PciGetNumaInformation @ 0x1C004FE1C (PciGetNumaInformation.c)
 *     PciDriverUnload @ 0x1C0066CA0 (PciDriverUnload.c)
 *     PciGetMessageAffinityMask @ 0x1C0067884 (PciGetMessageAffinityMask.c)
 * Callees:
 *     <none>
 */

void PciFreeNumaInformation()
{
  LODWORD(PciNumaNodeCount) = 0;
  PciGroupZeroNumaNodeCount = 0;
  PciProcessorCount = 0;
  if ( PciNumaNodesProcessorMask )
  {
    ExFreePoolWithTag(PciNumaNodesProcessorMask, 0x42696350u);
    PciNumaNodesProcessorMask = 0LL;
  }
  if ( PciRoundRobinCurrentProcessor )
  {
    ExFreePoolWithTag(PciRoundRobinCurrentProcessor, 0x42696350u);
    PciRoundRobinCurrentProcessor = 0LL;
  }
}
