/*
 * XREFs of NtfsIncrementCloseCounts @ 0x1C000CC70
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004A7F0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 *     NtfsOpenAttribute @ 0x1C00D09A0 (NtfsOpenAttribute.c)
 *     NtfsWalkUpTree @ 0x1C00E1280 (NtfsWalkUpTree.c)
 *     NtfsReportDirNotify @ 0x1C00FA084 (NtfsReportDirNotify.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddScbToFspClose @ 0x1C013EEE0 (NtfsAddScbToFspClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     NtfsOpenSystemFile @ 0x1C015D770 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     TxfInitializeRootDirScb @ 0x1C0166988 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0167EB4 (TxfInitializeTxfSystemDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C016C670 (TxfInitializeTxfDir.c)
 *     NtOfsCreateIndex @ 0x1C016DBF4 (NtOfsCreateIndex.c)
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
