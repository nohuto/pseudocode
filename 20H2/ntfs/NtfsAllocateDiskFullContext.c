/*
 * XREFs of NtfsAllocateDiskFullContext @ 0x1C0042190
 * Callers:
 *     NtfsEnforceReservation @ 0x1C00064D8 (NtfsEnforceReservation.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000664C (NtfsFlushStreamThroughCache.c)
 *     NtfsCheckForAvailableSpace @ 0x1C000931C (NtfsCheckForAvailableSpace.c)
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00125E0 (NtfsPrepareSimpleBuffers.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002D09C (TxfReserveSpaceForAbortPriv.c)
 *     NtfsSetCompression @ 0x1C00F97C0 (NtfsSetCompression.c)
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C010EA00 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C0110770 (NtfsPreAllocateClusters.c)
 *     MakeRoomForAttribute @ 0x1C0171E8C (MakeRoomForAttribute.c)
 *     TxfStartRm @ 0x1C0198494 (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C019AFC8 (TxfScaleLogSize.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F4B1C (NtfsZeroRangeInStream.c)
 *     NtfsSetTPMap @ 0x1C01F829C (NtfsSetTPMap.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsUpdateFileQuota @ 0x1C023B13C (NtfsUpdateFileQuota.c)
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
