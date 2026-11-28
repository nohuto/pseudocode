/*
 * XREFs of NtfsIncrementCloseCounts @ 0x1C00231E0
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004E1C0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     NtfsAddScbToFspClose @ 0x1C00D1F84 (NtfsAddScbToFspClose.c)
 *     NtfsWalkUpTree @ 0x1C00D9A40 (NtfsWalkUpTree.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsReportDirNotify @ 0x1C0149020 (NtfsReportDirNotify.c)
 *     NtfsOpenAttribute @ 0x1C0158940 (NtfsOpenAttribute.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     TxfInitializeTxfDir @ 0x1C017CDA4 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C017D838 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0185A28 (TxfInitializeTxfSystemDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C01861E4 (NtOfsCreateAttributeEx.c)
 *     NtfsOpenSystemFile @ 0x1C0191AE4 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtOfsCreateIndex @ 0x1C019B968 (NtOfsCreateIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIncrementCloseCounts(__int64 a1, char a2, char a3)
{
  volatile signed __int32 *v3; // r9
  __int64 result; // rax

  v3 = *(volatile signed __int32 **)(a1 + 176);
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 196)) >= 2 && (*(_DWORD *)(a1 + 184) & 0x10000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x10000000u);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 168) + 24LL));
  _InterlockedIncrement(v3 + 65);
  if ( a2 )
    _InterlockedIncrement(v3 + 67);
  if ( a3 )
    _InterlockedIncrement(v3 + 66);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 168) + 4LL) & 4) != 0 )
    _InterlockedIncrement(v3 + 69);
  result = *(unsigned int *)(a1 + 184);
  if ( (result & 0x200000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFDFFFFF);
  return result;
}
