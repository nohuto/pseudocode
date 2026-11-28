/*
 * XREFs of ReleaseRestartState @ 0x1C01798E0
 * Callers:
 *     NtfsRestartVolume @ 0x1C0179714 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsFreeRestartTable @ 0x1C00BDFE0 (NtfsFreeRestartTable.c)
 */

void __fastcall ReleaseRestartState(__int64 a1, struct _ERESOURCE *a2, void *a3, char a4)
{
  if ( a4 )
  {
    ExReleaseResourceLite((PERESOURCE)(a1 + 1160));
    ExReleaseResourceLite((PERESOURCE)(a1 + 1056));
    ExReleaseResourceLite((PERESOURCE)(a1 + 824));
  }
  if ( a2 )
    NtfsFreeRestartTable(a2);
  if ( a3 )
    ExFreePoolWithTag(a3, 0);
}
