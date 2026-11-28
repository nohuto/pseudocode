/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x1C0017C18
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0015B40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsReserveClusters @ 0x1C00170DC (NtfsReserveClusters.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0018D90 (NtfsMcbCleanupLruQueue.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00CE21C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CE348 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFsdCreate @ 0x1C00E6440 (NtfsFsdCreate.c)
 *     NtfsProcessRollbackStruct @ 0x1C00EDAD0 (NtfsProcessRollbackStruct.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00F9F20 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFastUnlockSingle @ 0x1C0103EB0 (NtfsFastUnlockSingle.c)
 *     NtfsGetNextScb @ 0x1C0112610 (NtfsGetNextScb.c)
 *     NtfsDeallocateClusters @ 0x1C012623C (NtfsDeallocateClusters.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012D244 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C012F1C8 (NtfsFlushUserStream.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsAccessCheck @ 0x1C0157080 (NtfsAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C016E1A8 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01A34EC (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C020628C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsFastUnlockAll @ 0x1C0230580 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0230830 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x1C0263B90 (TxfAllocateTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
