/*
 * XREFs of ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x18013B30C
 * Callers:
 *     ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801325FC (--1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013B2D4 (--1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@KV?$allocator@K@std@@@std@@QEAA@XZ @ 0x180147440 (--1-$vector@KV-$allocator@K@std@@@std@@QEAA@XZ.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180182A90 (--1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetIdsFromCategory@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAKPEAK@Z @ 0x1801CA000 (-GetIdsFromCategory@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAKPEAK@Z.c)
 *     ?GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAKPEAK@Z @ 0x1801CAA58 (-GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAKPEAK@Z.c)
 *     ?ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EC864 (-ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180218F10 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021984C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021A570 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18021E2D8 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker.c)
 *     ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180223168 (-AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802930DC (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<unsigned long>::_Tidy(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
