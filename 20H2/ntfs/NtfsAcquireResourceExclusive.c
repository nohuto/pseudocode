/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x1C000B7D8
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00096FC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsReserveClusters @ 0x1C000AC9C (NtfsReserveClusters.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C000C950 (NtfsMcbCleanupLruQueue.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00CF28C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CF3B8 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFsdCreate @ 0x1C00E69C0 (NtfsFsdCreate.c)
 *     NtfsProcessRollbackStruct @ 0x1C00EE050 (NtfsProcessRollbackStruct.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00F8FF0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetNextScb @ 0x1C00FB64C (NtfsGetNextScb.c)
 *     NtfsDeallocateClusters @ 0x1C010D02C (NtfsDeallocateClusters.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0114034 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C0115FB8 (NtfsFlushUserStream.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C01203B4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsAccessCheck @ 0x1C013DE40 (NtfsAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFastUnlockSingle @ 0x1C014F300 (NtfsFastUnlockSingle.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C016A1B8 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDeleteFile @ 0x1C0172ED8 (TxfDeleteFile.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01A4620 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C020734C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsFastUnlockAll @ 0x1C0231640 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C02318F0 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x1C0264E10 (TxfAllocateTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B034 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
