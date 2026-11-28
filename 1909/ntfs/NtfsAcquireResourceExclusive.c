/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x1C0011234
 * Callers:
 *     NtfsReserveClusters @ 0x1C0010990 (NtfsReserveClusters.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0024248 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C00296A0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsDeallocateClusters @ 0x1C00BE048 (NtfsDeallocateClusters.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAccessCheck @ 0x1C00CF180 (NtfsAccessCheck.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F8D1C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsGetNextScb @ 0x1C010843C (NtfsGetNextScb.c)
 *     TxfDeleteFile @ 0x1C010A954 (TxfDeleteFile.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C0118F4C (TxfRemoveViewIndexEntriesForTransaction.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C011EDB0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsProcessRollbackStruct @ 0x1C012A300 (NtfsProcessRollbackStruct.c)
 *     NtfsFsdCreate @ 0x1C012AB30 (NtfsFsdCreate.c)
 *     NtfsFastUnlockSingle @ 0x1C01404A0 (NtfsFastUnlockSingle.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0143180 (NtfsFlushAndPurgeScb.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C017EF18 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01DD4E4 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01DD710 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C01DD920 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsFastUnlockAll @ 0x1C020C090 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C020C350 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x1C0239478 (TxfAllocateTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023F68C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
