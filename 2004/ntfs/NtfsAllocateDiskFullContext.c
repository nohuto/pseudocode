/*
 * XREFs of NtfsAllocateDiskFullContext @ 0x1C0042010
 * Callers:
 *     NtfsEnforceReservation @ 0x1C0007218 (NtfsEnforceReservation.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0007348 (NtfsFlushStreamThroughCache.c)
 *     NtfsCheckForAvailableSpace @ 0x1C0015760 (NtfsCheckForAvailableSpace.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C001EA20 (NtfsPrepareSimpleBuffers.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002D62C (TxfReserveSpaceForAbortPriv.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C0127C10 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C0129980 (NtfsPreAllocateClusters.c)
 *     MakeRoomForAttribute @ 0x1C0175E3C (MakeRoomForAttribute.c)
 *     TxfStartRm @ 0x1C0180F50 (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C0183A84 (TxfScaleLogSize.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsSetTPMap @ 0x1C01F71DC (NtfsSetTPMap.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsAllocateDiskFullContext(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  _QWORD *result; // rax

  v4 = *(_DWORD **)(a1 + 488);
  result = v4;
  if ( v4 )
  {
    if ( *v4 != 1 )
    {
      ExFreePoolWithTag(v4, 0);
      *(_QWORD *)(a1 + 488) = 0LL;
      result = 0LL;
    }
  }
  if ( !result )
  {
    result = ExAllocatePoolWithTag(PoolType, 0x60uLL, 0x6146744Eu);
    if ( !result )
      return result;
    *(_DWORD *)result = 1;
    *(_QWORD *)(a1 + 488) = result;
  }
  result[10] = a2;
  return result;
}
