/*
 * XREFs of NtfsUninitializeCorruptionReference @ 0x1C01CA5A4
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0040834 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsFreeRepairItem @ 0x1C004C0E4 (NtfsFreeRepairItem.c)
 *     NtfsInitiateRepair @ 0x1C004C408 (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01C2760 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01C2CD8 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01C3204 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01C3494 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01C3724 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01C39FC (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01C3C8C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01C5FE8 (NtfsBuildCorruptionSimple.c)
 *     NtfsCorruptionWorker @ 0x1C01C6990 (NtfsCorruptionWorker.c)
 *     NtfsDecideCorruption @ 0x1C01C6B68 (NtfsDecideCorruption.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C01C7A20 (NtfsFreeCorruptionLruElement.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01C8C7C (NtfsPostCorruptionWorkItem.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01C8E2C (NtfsProcessAttachedCorruptions.c)
 *     NtfsVerifyCorruption @ 0x1C01CA808 (NtfsVerifyCorruption.c)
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
