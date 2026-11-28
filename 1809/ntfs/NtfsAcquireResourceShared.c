/*
 * XREFs of NtfsAcquireResourceShared @ 0x1C00181C0
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFreeReservedClusters @ 0x1C0012434 (NtfsFreeReservedClusters.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00BAFF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsAccessCheck @ 0x1C00C7A30 (NtfsAccessCheck.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsReadUsnJournal @ 0x1C00E88CC (NtfsReadUsnJournal.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0107780 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfCheckForFloaterDelete @ 0x1C014A55C (TxfCheckForFloaterDelete.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C0176724 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsFastUnlockAll @ 0x1C01F9AE0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01F9D80 (NtfsFastUnlockAllByKey.c)
 *     NtfsAcquireQuotaControl @ 0x1C01FC578 (NtfsAcquireQuotaControl.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
