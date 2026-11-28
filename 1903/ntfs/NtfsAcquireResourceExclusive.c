/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x1C0020DE4
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001D560 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsReserveClusters @ 0x1C0020540 (NtfsReserveClusters.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0029B30 (NtfsMcbCleanupLruQueue.c)
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 *     NtfsGetNextScb @ 0x1C00CAAA0 (NtfsGetNextScb.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C00DDB78 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E812C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAccessCheck @ 0x1C00F4150 (NtfsAccessCheck.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 *     NtfsFsdCreate @ 0x1C0118310 (NtfsFsdCreate.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0127B80 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C012B9D0 (NtfsFlushUserStream.c)
 *     NtfsFastUnlockSingle @ 0x1C013E380 (NtfsFastUnlockSingle.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C017DA68 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01DE3A4 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01DE5D0 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C01DE7E0 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsFastUnlockAll @ 0x1C020C800 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C020CAC0 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x1C0239BD8 (TxfAllocateTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
