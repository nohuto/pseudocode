/*
 * XREFs of NtfsAcquireResourceShared @ 0x1C000649C
 * Callers:
 *     NtfsFreeReservedClusters @ 0x1C000A2D4 (NtfsFreeReservedClusters.c)
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00130A0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1920 (NtfsRetrieveOtherFileName.c)
 *     NtfsCommonClose @ 0x1C00E5B00 (NtfsCommonClose.c)
 *     NtfsTrimUsnJournal @ 0x1C00F8EE8 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C00F8FF0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00F92F0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsReadUsnJournal @ 0x1C0117700 (NtfsReadUsnJournal.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsAccessCheck @ 0x1C013DE40 (NtfsAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsOffloadRead @ 0x1C0147200 (NtfsOffloadRead.c)
 *     TxfCheckForFloaterDelete @ 0x1C0178D40 (TxfCheckForFloaterDelete.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01A4620 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsOffloadWrite @ 0x1C021ACE0 (NtfsOffloadWrite.c)
 *     NtfsFastUnlockAll @ 0x1C0231640 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C02318F0 (NtfsFastUnlockAllByKey.c)
 *     NtfsAcquireQuotaControl @ 0x1C0237228 (NtfsAcquireQuotaControl.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
