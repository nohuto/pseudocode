/*
 * XREFs of NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0167510
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01A05A0 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C01A0948 (NtfsSetVcbCorruptionHandlingFlags.c)
 */

__int64 __fastcall NtfsUpdateCorruptionHandlingVolumeSetting(__int64 a1, __int64 a2)
{
  char v4; // si
  char v5; // r14

  v4 = 0;
  v5 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2168)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v4 = 1;
  }
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6848)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6848), 1u);
    v5 = 1;
  }
  NtfsSetVcbCorruptionHandlingFlags(a2);
  NtfsUpdateProjectedCorruptionState(a1, a2);
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6848));
  if ( v4 )
    NtfsReleaseVcb(a1, a2);
  return NtfsPurgeFileRecordCache(a1);
}
