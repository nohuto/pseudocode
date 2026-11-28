/*
 * XREFs of NtfsAcquireResourceShared @ 0x1C00071DC
 * Callers:
 *     NtfsFreeReservedClusters @ 0x1C0016718 (NtfsFreeReservedClusters.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C001F4E0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E13A0 (NtfsRetrieveOtherFileName.c)
 *     NtfsCommonClose @ 0x1C00E5580 (NtfsCommonClose.c)
 *     NtfsOffloadRead @ 0x1C00F61A0 (NtfsOffloadRead.c)
 *     NtfsTrimUsnJournal @ 0x1C00F9E18 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00F9F20 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00FA220 (NtfsGetPurgeKernelEAState.c)
 *     NtfsReadUsnJournal @ 0x1C01309E0 (NtfsReadUsnJournal.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsAccessCheck @ 0x1C0157080 (NtfsAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfCheckForFloaterDelete @ 0x1C017C4F0 (TxfCheckForFloaterDelete.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01A34EC (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 *     NtfsFastUnlockAll @ 0x1C0230580 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0230830 (NtfsFastUnlockAllByKey.c)
 *     NtfsAcquireQuotaControl @ 0x1C0236168 (NtfsAcquireQuotaControl.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
