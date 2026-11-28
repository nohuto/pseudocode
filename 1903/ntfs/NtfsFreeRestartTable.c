/*
 * XREFs of NtfsFreeRestartTable @ 0x1C00C92C0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00C9224 (NtfsInitializeRestartTable.c)
 *     NtfsDeleteVcb @ 0x1C014F008 (NtfsDeleteVcb.c)
 *     ReleaseRestartState @ 0x1C0178260 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C01782E4 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C017E078 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C0216868 (PageUpdateAnalysis.c)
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
