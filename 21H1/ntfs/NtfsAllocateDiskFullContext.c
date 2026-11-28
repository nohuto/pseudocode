/*
 * XREFs of NtfsAllocateDiskFullContext @ 0x1C00427A4
 * Callers:
 *     NtfsEnforceReservation @ 0x1C00061B0 (NtfsEnforceReservation.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0006324 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00113A0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001E378 (NtfsCheckForAvailableSpace.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002DBFC (TxfReserveSpaceForAbortPriv.c)
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C013DD94 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C013FAFC (NtfsPreAllocateClusters.c)
 *     MakeRoomForAttribute @ 0x1C017569C (MakeRoomForAttribute.c)
 *     TxfStartRm @ 0x1C0185FAC (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C0188AE0 (TxfScaleLogSize.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F542C (NtfsZeroRangeInStream.c)
 *     NtfsSetTPMap @ 0x1C01F8BAC (NtfsSetTPMap.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsUpdateFileQuota @ 0x1C023B98C (NtfsUpdateFileQuota.c)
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
