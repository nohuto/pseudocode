/*
 * XREFs of NtfsAcquireResourceShared @ 0x1C0002034
 * Callers:
 *     NtfsFreeReservedClusters @ 0x1C0001D14 (NtfsFreeReservedClusters.c)
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsTrimUsnJournal @ 0x1C00B34EC (NtfsTrimUsnJournal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00B3F40 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsReadUsnJournal @ 0x1C00CF3D0 (NtfsReadUsnJournal.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00D1630 (NtfsRetrieveOtherFileName.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsAccessCheck @ 0x1C00F6090 (NtfsAccessCheck.c)
 *     NtfsCommonClose @ 0x1C0105F00 (NtfsCommonClose.c)
 *     TxfCheckForFloaterDelete @ 0x1C0138DEC (TxfCheckForFloaterDelete.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C015C850 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 *     NtfsFastUnlockAll @ 0x1C01D86D0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01D8940 (NtfsFastUnlockAllByKey.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DAF60 (NtfsAcquireQuotaControl.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 64LL), a3);
}
