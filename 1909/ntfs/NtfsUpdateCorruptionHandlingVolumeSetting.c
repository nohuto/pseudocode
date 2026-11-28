/*
 * XREFs of NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0153770
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C015D5A4 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0179370 (NtfsUpdateProjectedCorruptionState.c)
 */

__int64 __fastcall NtfsUpdateCorruptionHandlingVolumeSetting(__int64 a1, __int64 a2)
{
  char v4; // di
  char v5; // si
  struct _ERESOURCE *v6; // r12

  v4 = 0;
  v5 = 0;
  v6 = (struct _ERESOURCE *)(a2 + 2160);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v4 = 1;
  }
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6728)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6728), 1u);
    v5 = 1;
  }
  NtfsSetVcbCorruptionHandlingFlags(a2);
  NtfsUpdateProjectedCorruptionState(a1, a2);
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6728));
  if ( v4 )
    ExReleaseResourceLite(v6);
  return NtfsPurgeFileRecordCache(a1);
}
