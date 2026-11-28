/*
 * XREFs of NtfsAllocateDiskFullContext @ 0x1C003FC14
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0009930 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCheckForAvailableSpace @ 0x1C000DFDC (NtfsCheckForAvailableSpace.c)
 *     NtfsFlushStreamThroughCache @ 0x1C00133F0 (NtfsFlushStreamThroughCache.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C00162EC (TxfReserveSpaceForAbortPriv.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsEnforceReservation @ 0x1C0021B64 (NtfsEnforceReservation.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsPreAllocateClusters @ 0x1C00BEE00 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsSetCompression @ 0x1C013A720 (NtfsSetCompression.c)
 *     MakeRoomForAttribute @ 0x1C01583A4 (MakeRoomForAttribute.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C01715F4 (TxfScaleLogSize.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsSetTPMap @ 0x1C01CEBD4 (NtfsSetTPMap.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsAllocateDiskFullContext(__int64 a1, __int64 a2)
{
  _QWORD *PoolWithTag; // rax

  if ( !*(_QWORD *)(a1 + 488) )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x58uLL, 0x6146744Eu);
    if ( PoolWithTag )
    {
      PoolWithTag[9] = a2;
      *(_QWORD *)(a1 + 488) = PoolWithTag;
    }
  }
}
