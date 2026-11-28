/*
 * XREFs of NtfsReleaseFcbWithPaging @ 0x1C001BD90
 * Callers:
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C01048B0 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1C0105810 (NtfsFindPrefix.c)
 *     NtfsCommonClose @ 0x1C0105F00 (NtfsCommonClose.c)
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0118DCC (NtfsWriteUsnCloseRecord.c)
 *     NtfsCreateOrGetObjectId @ 0x1C011AF94 (NtfsCreateOrGetObjectId.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011DD20 (NtfsBuildNormalizedName2.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01AE70C (NtfsAcquireParentForSystemFile.c)
 *     NtfsCheckForSection @ 0x1C01BEB0C (NtfsCheckForSection.c)
 *     NtfsWriteUsnReason @ 0x1C01D6178 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01ED3C0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 */

__int64 __fastcall NtfsReleaseFcbWithPaging(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // r8d
  __int64 v7; // rcx

  if ( !*(_DWORD *)(a1 + 24) )
  {
    v4 = (_QWORD *)(a1 + 40);
    v5 = 0;
    while ( *v4 != a2 )
    {
      ++v5;
      ++v4;
      if ( v5 >= 2 )
        return NtfsReleaseFcbEx(a1, a2, 0LL);
    }
    if ( *(_WORD *)a2 == 1794 )
      v7 = a2;
    else
      v7 = *(_QWORD *)(a2 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 104));
    if ( *(_QWORD *)(a1 + 40) == a2 )
      *(_QWORD *)(a1 + 40) = 0LL;
    if ( *(_QWORD *)(a1 + 48) == a2 )
      *(_QWORD *)(a1 + 48) = 0LL;
  }
  return NtfsReleaseFcbEx(a1, a2, 0LL);
}
