/*
 * XREFs of ReleaseRestartState @ 0x1C0159288
 * Callers:
 *     NtfsRestartVolume @ 0x1C01590C4 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsFreeRestartTable @ 0x1C00CA338 (NtfsFreeRestartTable.c)
 */

void __fastcall ReleaseRestartState(__int64 a1, struct _ERESOURCE *a2, void *a3, char a4)
{
  if ( a4 )
  {
    ExReleaseResourceLite((PERESOURCE)(a1 + 1152));
    ExReleaseResourceLite((PERESOURCE)(a1 + 1048));
    ExReleaseResourceLite((PERESOURCE)(a1 + 816));
  }
  if ( a2 )
    NtfsFreeRestartTable(a2);
  if ( a3 )
    ExFreePoolWithTag(a3, 0);
}
