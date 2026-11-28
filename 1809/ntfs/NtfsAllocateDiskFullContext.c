/*
 * XREFs of NtfsAllocateDiskFullContext @ 0x1C003E100
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00023D8 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000CA80 (NtfsPrepareSimpleBuffers.c)
 *     NtfsEnforceReservation @ 0x1C0018220 (NtfsEnforceReservation.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001C0E4 (NtfsCheckForAvailableSpace.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002A374 (TxfReserveSpaceForAbortPriv.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsSetCompression @ 0x1C0107A08 (NtfsSetCompression.c)
 *     NtfsPreAllocateClusters @ 0x1C010CA7C (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     MakeRoomForAttribute @ 0x1C0142B9C (MakeRoomForAttribute.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C015D8B4 (TxfScaleLogSize.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsSetTPMap @ 0x1C01BD40C (NtfsSetTPMap.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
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
