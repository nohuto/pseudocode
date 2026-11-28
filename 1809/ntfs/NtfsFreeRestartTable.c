/*
 * XREFs of NtfsFreeRestartTable @ 0x1C0127ED8
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00E9A3C (NtfsInitializeRestartTable.c)
 *     NtfsDeleteVcb @ 0x1C013490C (NtfsDeleteVcb.c)
 *     ReleaseRestartState @ 0x1C01719D4 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C0177BEC (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C0209C10 (PageUpdateAnalysis.c)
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
