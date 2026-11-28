/*
 * XREFs of NtfsIncrementCloseCounts @ 0x1C0015E70
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004E920 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C0059F24 (TxfResetRm.c)
 *     NtfsAddScbToFspClose @ 0x1C00D29A4 (NtfsAddScbToFspClose.c)
 *     NtfsWalkUpTree @ 0x1C00DA460 (NtfsWalkUpTree.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsOpenAttribute @ 0x1C0128A90 (NtfsOpenAttribute.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     NtOfsCreateAttributeEx @ 0x1C0180DCC (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018118C (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0182894 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C0188C10 (TxfInitializeTxfDir.c)
 *     NtfsOpenSystemFile @ 0x1C0190F04 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtOfsCreateIndex @ 0x1C019AD88 (NtOfsCreateIndex.c)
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
