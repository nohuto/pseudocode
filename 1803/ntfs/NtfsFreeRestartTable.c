/*
 * XREFs of NtfsFreeRestartTable @ 0x1C00CA338
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00CA3D0 (NtfsInitializeRestartTable.c)
 *     NtfsDeleteVcb @ 0x1C012569C (NtfsDeleteVcb.c)
 *     ReleaseRestartState @ 0x1C0159288 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C01592F8 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C015D008 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C01E5458 (PageUpdateAnalysis.c)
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
