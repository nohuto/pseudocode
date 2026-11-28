/*
 * XREFs of WfpAleGetPartitionCount @ 0x1C01366B8
 * Callers:
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C01366FC (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAlePartitionProcessorAddHandler @ 0x1C0136A8C (WfpAlePartitionProcessorAddHandler.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleGetPartitionCount()
{
  ULONG ActiveProcessorCount; // eax
  int v1; // ecx

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount > 0x40 )
    ActiveProcessorCount = 64;
  _BitScanReverse((unsigned int *)&v1, ActiveProcessorCount);
  if ( ((ActiveProcessorCount - 1) & ActiveProcessorCount) != 0 )
    LOBYTE(v1) = v1 + 1;
  return (unsigned int)(1 << v1);
}
