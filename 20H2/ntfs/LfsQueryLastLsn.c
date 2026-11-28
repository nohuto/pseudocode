/*
 * XREFs of LfsQueryLastLsn @ 0x1C011E300
 * Callers:
 *     TxfExtendTopsStream @ 0x1C005A604 (TxfExtendTopsStream.c)
 *     NtfsGetDeallocatedClusters @ 0x1C010DFA8 (NtfsGetDeallocatedClusters.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFlushLsnStreams @ 0x1C0148E8C (NtfsFlushLsnStreams.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01541D4 (NtfsAddOpenAttributeForScb.c)
 *     TxfAddLsnPair @ 0x1C0171D24 (TxfAddLsnPair.c)
 *     TxfTransWriteLogArray @ 0x1C017AE5C (TxfTransWriteLogArray.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C026838C (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x1C0277218 (TxfRedoZeroFlushTops.c)
 *     TxfTransMgrAbort @ 0x1C027A2E4 (TxfTransMgrAbort.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000C1EC (LfsReleaseLch.c)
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
