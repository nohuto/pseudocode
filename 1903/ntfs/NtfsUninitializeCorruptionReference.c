/*
 * XREFs of NtfsUninitializeCorruptionReference @ 0x1C01DCAD4
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0042684 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsFreeRepairItem @ 0x1C004C5A8 (NtfsFreeRepairItem.c)
 *     NtfsInitiateRepair @ 0x1C004C8CC (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01D4E50 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01D53E0 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01D58D8 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D5B6C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01D5E00 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01D60A0 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01D6334 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01D8644 (NtfsBuildCorruptionSimple.c)
 *     NtfsCorruptionWorker @ 0x1C01D8FF0 (NtfsCorruptionWorker.c)
 *     NtfsDecideCorruption @ 0x1C01D91C8 (NtfsDecideCorruption.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C01DA0C0 (NtfsFreeCorruptionLruElement.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01DB12C (NtfsPostCorruptionWorkItem.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01DB2DC (NtfsProcessAttachedCorruptions.c)
 *     NtfsVerifyCorruption @ 0x1C01DCD3C (NtfsVerifyCorruption.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUninitializeCorruptionReference(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 8);
  if ( (result & 1) != 0 )
  {
    if ( (result & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    result = 0LL;
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
