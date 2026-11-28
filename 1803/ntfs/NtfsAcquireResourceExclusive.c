/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x1C0003654
 * Callers:
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0044A80 (NtfsMcbCleanupLruQueue.c)
 *     NtfsGetNextScb @ 0x1C00AAAC4 (NtfsGetNextScb.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00B3F40 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00B4178 (NtfsFlushAndPurgeScb.c)
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAccessCheck @ 0x1C00F6090 (NtfsAccessCheck.c)
 *     NtfsFsdCreate @ 0x1C00FF460 (NtfsFsdCreate.c)
 *     NtfsProcessRollbackStruct @ 0x1C010474C (NtfsProcessRollbackStruct.c)
 *     NtfsFastUnlockSingle @ 0x1C0112B30 (NtfsFastUnlockSingle.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C012ACD0 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C015C850 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01AFF3C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01B015C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C01B0348 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsFastUnlockAll @ 0x1C01D86D0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01D8940 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x1C0205814 (TxfAllocateTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 64LL), a3);
}
