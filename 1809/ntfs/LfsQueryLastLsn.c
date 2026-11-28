/*
 * XREFs of LfsQueryLastLsn @ 0x1C00D70E0
 * Callers:
 *     TxfExtendTopsStream @ 0x1C0055B0C (TxfExtendTopsStream.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsGetDeallocatedClusters @ 0x1C010B10C (NtfsGetDeallocatedClusters.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01268BC (NtfsAddOpenAttributeForScb.c)
 *     NtfsFlushLsnStreams @ 0x1C013E09C (NtfsFlushLsnStreams.c)
 *     TxfAddLsnPair @ 0x1C0144AA8 (TxfAddLsnPair.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0231798 (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x1C02405A4 (TxfRedoZeroFlushTops.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000F7DC (LfsReleaseLch.c)
 */

__int64 __fastcall LfsQueryLastLsn(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rbx

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    ExRaiseStatus(-1073741790);
  v3 = *(_QWORD *)(v2 + 200);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v3 + 8)
    || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v2 + 208) + 20LL) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( (*(_DWORD *)(v2 + 428) & 4) != 0 )
    v4 = LfsZeroLsn;
  else
    v4 = *(_QWORD *)v3;
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v4;
}
