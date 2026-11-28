/*
 * XREFs of NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0128180
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C013E560 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0158D10 (NtfsUpdateProjectedCorruptionState.c)
 */

__int64 __fastcall NtfsUpdateCorruptionHandlingVolumeSetting(__int64 a1, __int64 a2)
{
  char v4; // di
  char v5; // si
  struct _ERESOURCE *v6; // r12

  v4 = 0;
  v5 = 0;
  v6 = (struct _ERESOURCE *)(a2 + 2152);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2152)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v4 = 1;
  }
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6448)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6448), 1u);
    v5 = 1;
  }
  NtfsSetVcbCorruptionHandlingFlags(a2);
  NtfsUpdateProjectedCorruptionState(a1, a2);
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6448));
  if ( v4 )
    ExReleaseResourceLite(v6);
  return NtfsPurgeFileRecordCache(a1);
}
