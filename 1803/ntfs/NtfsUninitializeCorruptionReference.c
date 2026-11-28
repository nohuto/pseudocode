/*
 * XREFs of NtfsUninitializeCorruptionReference @ 0x1C01AE198
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C003C994 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsFreeRepairItem @ 0x1C00483E0 (NtfsFreeRepairItem.c)
 *     NtfsInitiateRepair @ 0x1C00486DC (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01A6EE4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01A7450 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01A797C (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A7C0C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01A7E9C (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01A8174 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01A8404 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01AA75C (NtfsBuildCorruptionSimple.c)
 *     NtfsCorruptionWorker @ 0x1C01AA9C0 (NtfsCorruptionWorker.c)
 *     NtfsDecideCorruption @ 0x1C01AAB74 (NtfsDecideCorruption.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C01AB970 (NtfsFreeCorruptionLruElement.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01AC9E8 (NtfsPostCorruptionWorkItem.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01ACB88 (NtfsProcessAttachedCorruptions.c)
 *     NtfsVerifyCorruption @ 0x1C01AE3D4 (NtfsVerifyCorruption.c)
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
