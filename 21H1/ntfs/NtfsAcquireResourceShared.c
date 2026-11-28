/*
 * XREFs of NtfsAcquireResourceShared @ 0x1C000B354
 * Callers:
 *     NtfsFreeReservedClusters @ 0x1C0008BC0 (NtfsFreeReservedClusters.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0011E60 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1EE0 (NtfsRetrieveOtherFileName.c)
 *     NtfsCommonClose @ 0x1C00E60C0 (NtfsCommonClose.c)
 *     NtfsReadUsnJournal @ 0x1C01009D0 (NtfsReadUsnJournal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104D14 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0105860 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsAccessCheck @ 0x1C01271D0 (NtfsAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsOffloadRead @ 0x1C014A15C (NtfsOffloadRead.c)
 *     NtfsTrimUsnJournal @ 0x1C0159CF8 (NtfsTrimUsnJournal.c)
 *     TxfCheckForFloaterDelete @ 0x1C017C540 (TxfCheckForFloaterDelete.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01A353C (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsOffloadWrite @ 0x1C021B5E0 (NtfsOffloadWrite.c)
 *     NtfsFastUnlockAll @ 0x1C0231E90 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0232140 (NtfsFastUnlockAllByKey.c)
 *     NtfsAcquireQuotaControl @ 0x1C0237A78 (NtfsAcquireQuotaControl.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
