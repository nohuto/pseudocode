/*
 * XREFs of NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C01522C0
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C015C0F4 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0177CF0 (NtfsUpdateProjectedCorruptionState.c)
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
