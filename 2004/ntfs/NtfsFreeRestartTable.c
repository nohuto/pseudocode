/*
 * XREFs of NtfsFreeRestartTable @ 0x1C010DBF8
 * Callers:
 *     NtfsInitializeRestartTable @ 0x1C012E8A0 (NtfsInitializeRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsDeleteVcb @ 0x1C01677B8 (NtfsDeleteVcb.c)
 *     ReleaseRestartState @ 0x1C018A748 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C018A7CC (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C01A38FC (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C023E9E8 (PageUpdateAnalysis.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeRestartTable(PERESOURCE Resource)
{
  _LIST_ENTRY *Flink; // rcx

  Flink = Resource[2].SystemResourcesList.Flink;
  if ( Flink )
  {
    ExFreePoolWithTag(Flink, 0);
    Resource[2].SystemResourcesList.Flink = 0LL;
  }
  if ( LOBYTE(Resource[2].SystemResourcesList.Blink) )
  {
    ExDeleteResourceLite(Resource);
    ExDeleteResourceLite(Resource + 1);
    LOBYTE(Resource[2].SystemResourcesList.Blink) = 0;
  }
}
