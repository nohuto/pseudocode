/*
 * XREFs of ??1?$vector@KV?$allocator@K@std@@@std@@QEAA@XZ @ 0x180147440
 * Callers:
 *     _Microsoft::Diagnostics::EventMonitor::EventMonitor_::_1_::dtor$1 @ 0x1802B5190 (_Microsoft--Diagnostics--EventMonitor--EventMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$9 @ 0x1802B57C6 (_Microsoft--Diagnostics--EventTranscriptManager--InsertEventRecordWorkItem--InsertE_ea_1802B57C6.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$8 @ 0x1802BCCD5 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AddOccurrence_::_1_::dtor$1 @ 0x1802BDA84 (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--AddOccurrence_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandTlistToken_::_1_::dtor$0 @ 0x1802BDB4D (_Microsoft--Diagnostics--ScenarioInst--ExpandTlistToken_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor$1 @ 0x1802C252B (_Microsoft--Diagnostics--SnapshotManager--OnActionTimerExpired_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName_::_1_::dtor$5 @ 0x1802C264F (_Microsoft--Diagnostics--SnapshotManager--StartHeapSnapshotByProcessName_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName_::_1_::dtor$1 @ 0x1802C26DF (_Microsoft--Diagnostics--SnapshotManager--StopHeapSnapshotByProcessName_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName_::_1_::dtor$0 @ 0x1802CA3D1 (_Microsoft--Diagnostics--GetProcessDumpActionDef--DumpProcessByName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<unsigned long>::~vector<unsigned long>(__int64 a1)
{
  std::vector<unsigned long>::_Tidy(a1);
}
