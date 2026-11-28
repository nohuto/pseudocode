/*
 * XREFs of LfsQueryLastLsn @ 0x1C00EC480
 * Callers:
 *     TxfExtendTopsStream @ 0x1C0055C2C (TxfExtendTopsStream.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00C5A4C (NtfsGetDeallocatedClusters.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfAddLsnPair @ 0x1C00E0E9C (TxfAddLsnPair.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C013D19C (NtfsAddOpenAttributeForScb.c)
 *     NtfsFlushLsnStreams @ 0x1C014EE00 (NtfsFlushLsnStreams.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C023D05C (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x1C024BED0 (TxfRedoZeroFlushTops.c)
 *     TxfTransMgrAbort @ 0x1C024EEC8 (TxfTransMgrAbort.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C001EC14 (LfsReleaseLch.c)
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
