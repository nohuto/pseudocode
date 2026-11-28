/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180088B48
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$7 @ 0x1800DBD73 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$29 @ 0x18015B1F5 (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$2 @ 0x18015B201 (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$2.c)
 *     _std::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_wchar_t______wchar_t_std::regex_traits_wchar_t___::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_wchar_t______wchar_t_std::regex_traits_wchar_t____::_1_::dtor$0 @ 0x18017671F (_std--_Parser_std--_String_const_iterator_std--_String_val_std--_Simple_types_wchar_t______wchar.c)
 *     _std::vector_bool_std::allocator_bool___::vector_bool_std::allocator_bool____::_1_::dtor$0 @ 0x18017691B (_std--vector_bool_std--allocator_bool___--vector_bool_std--allocator_bool____--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SnapshotManager::OnActionTimerExpired_::_1_::dtor$1 @ 0x18019002B (_Microsoft--Diagnostics--SnapshotManager--OnActionTimerExpired_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName_::_1_::dtor$5 @ 0x180191558 (_Microsoft--Diagnostics--SnapshotManager--StartHeapSnapshotByProcessName_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName_::_1_::dtor$1 @ 0x180191AB6 (_Microsoft--Diagnostics--SnapshotManager--StopHeapSnapshotByProcessName_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AddOccurrence_::_1_::dtor$1 @ 0x1801A41DC (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--AddOccurrence_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventMonitor::EventMonitor_::_1_::dtor$1 @ 0x18021844E (_Microsoft--Diagnostics--EventMonitor--EventMonitor_--_1_--dtor$1.c)
 *     _std::_Parser_wchar_t_const_____ptr64_wchar_t_std::regex_traits_wchar_t___::_Parser_wchar_t_const_____ptr64_wchar_t_std::regex_traits_wchar_t____::_1_::dtor$0 @ 0x18022FF4F (_std--_Parser_wchar_t_const_____ptr64_wchar_t_std--regex_traits_wchar_t___--_Parser_wchar_t_cons.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName_::_1_::dtor$1 @ 0x18024CBD3 (_Microsoft--Diagnostics--GetProcessDumpActionDef--DumpProcessByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<bool>::~vector<bool>(__int64 a1)
{
  std::vector<unsigned int>::_Tidy(a1);
}
