/*
 * XREFs of NtfsInitializeCorruptionRecordHeader @ 0x1C01DA3C4
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0042684 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01D4E50 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01D53E0 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01D58D8 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D5B6C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01D5E00 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01D60A0 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01D6334 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01D8644 (NtfsBuildCorruptionSimple.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsInitializeCorruptionRecordHeader(__int64 *a1, __int16 a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int128 v4; // [rsp+0h] [rbp-18h]

  v2 = *a1;
  *(_WORD *)v2 = 1;
  *(_WORD *)(v2 + 2) = a2;
  *(_DWORD *)(v2 + 4) = 32;
  LODWORD(v4) = OSVersionInfo.dwBuildNumber;
  WORD2(v4) = (LOWORD(OSVersionInfo.dwMajorVersion) << 8) | LOBYTE(OSVersionInfo.dwMinorVersion);
  WORD3(v4) = _InterlockedIncrement16(&GuidCounter);
  *((_QWORD *)&v4 + 1) = MEMORY[0xFFFFF78000000014];
  result = 0LL;
  *(_DWORD *)(v2 + 24) = 0;
  *(_DWORD *)(v2 + 28) = 8;
  *(_OWORD *)(v2 + 8) = v4;
  return result;
}
