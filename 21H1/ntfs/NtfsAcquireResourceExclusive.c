/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x1C000A1E8
 * Callers:
 *     NtfsReserveClusters @ 0x1C00096AC (NtfsReserveClusters.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C000B5C0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E758 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00CED3C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CEE68 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFsdCreate @ 0x1C00E6F80 (NtfsFsdCreate.c)
 *     NtfsProcessRollbackStruct @ 0x1C00EE9D0 (NtfsProcessRollbackStruct.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FD2F4 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00FF288 (NtfsFlushUserStream.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0105860 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0109A38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsAccessCheck @ 0x1C01271D0 (NtfsAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetNextScb @ 0x1C0130448 (NtfsGetNextScb.c)
 *     NtfsDeallocateClusters @ 0x1C013C3C0 (NtfsDeallocateClusters.c)
 *     NtfsFastUnlockSingle @ 0x1C014EAA0 (NtfsFastUnlockSingle.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C016DA28 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDeleteFile @ 0x1C01766E8 (TxfDeleteFile.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01A353C (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0207C4C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsFastUnlockAll @ 0x1C0231E90 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0232140 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x1C0265490 (TxfAllocateTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B6B4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
