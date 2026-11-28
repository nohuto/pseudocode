/*
 * XREFs of NtfsAllocateDiskFullContext @ 0x1C003A9F8
 * Callers:
 *     NtfsEnforceReservation @ 0x1C0001874 (NtfsEnforceReservation.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0001A04 (NtfsFlushStreamThroughCache.c)
 *     NtfsCheckForAvailableSpace @ 0x1C000625C (NtfsCheckForAvailableSpace.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00092C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C0027458 (TxfReserveSpaceForAbortPriv.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsPreAllocateClusters @ 0x1C00B76C8 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     MakeRoomForAttribute @ 0x1C0133BFC (MakeRoomForAttribute.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C01527B0 (TxfScaleLogSize.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsSetTPMap @ 0x1C01A1EE8 (NtfsSetTPMap.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsAllocateDiskFullContext(__int64 a1, __int64 a2)
{
  _QWORD *PoolWithTag; // rax

  if ( !*(_QWORD *)(a1 + 456) )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x58uLL, 0x6146744Eu);
    if ( PoolWithTag )
    {
      PoolWithTag[9] = a2;
      *(_QWORD *)(a1 + 456) = PoolWithTag;
    }
  }
}
