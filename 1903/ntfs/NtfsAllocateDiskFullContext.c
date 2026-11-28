/*
 * XREFs of NtfsAllocateDiskFullContext @ 0x1C00401D8
 * Callers:
 *     NtfsCheckForAvailableSpace @ 0x1C00050DC (NtfsCheckForAvailableSpace.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C00075A4 (TxfReserveSpaceForAbortPriv.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0011AC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001B924 (NtfsFlushStreamThroughCache.c)
 *     NtfsEnforceReservation @ 0x1C001C0E8 (NtfsEnforceReservation.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsPreAllocateClusters @ 0x1C00B8DB4 (NtfsPreAllocateClusters.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C00BC01C (NtfsAllocateClustersPriv.c)
 *     NtfsSetCompression @ 0x1C0126734 (NtfsSetCompression.c)
 *     MakeRoomForAttribute @ 0x1C0156EF4 (MakeRoomForAttribute.c)
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C0171AEC (TxfScaleLogSize.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsSetTPMap @ 0x1C01CFA94 (NtfsSetTPMap.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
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
