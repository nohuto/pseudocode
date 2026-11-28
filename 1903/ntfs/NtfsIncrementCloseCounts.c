/*
 * XREFs of NtfsIncrementCloseCounts @ 0x1C0014E00
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004ADB0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C0054FA8 (TxfResetRm.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsOpenAttribute @ 0x1C00F5970 (NtfsOpenAttribute.c)
 *     NtfsWalkUpTree @ 0x1C01063D0 (NtfsWalkUpTree.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsAddScbToFspClose @ 0x1C013B484 (NtfsAddScbToFspClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 *     NtfsOpenSystemFile @ 0x1C015C2C0 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     TxfInitializeTxfDir @ 0x1C0165190 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0165BEC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0166CDC (TxfInitializeTxfSystemDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0167498 (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C017468C (NtOfsCreateIndex.c)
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
