/*
 * XREFs of NtfsFreeRestartTable @ 0x1C0159060
 * Callers:
 *     NtfsInitializeRestartTable @ 0x1C0115690 (NtfsInitializeRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsDeleteVcb @ 0x1C01637D0 (NtfsDeleteVcb.c)
 *     ReleaseRestartState @ 0x1C017E01C (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C017E0A0 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C01A4A30 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C023FC5C (PageUpdateAnalysis.c)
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
