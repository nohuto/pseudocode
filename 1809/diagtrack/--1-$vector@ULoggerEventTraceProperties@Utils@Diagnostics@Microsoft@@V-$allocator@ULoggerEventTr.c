/*
 * XREFs of ??1?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C72B8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions_::_1_::dtor$0 @ 0x1800C860A (_Microsoft--Diagnostics--Utils--Os--GetAllEtwTraceSessions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName_::_1_::dtor$0 @ 0x180184989 (_Microsoft--Diagnostics--TraceManager--FindTracesByWildcardName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails_::_1_::dtor$0 @ 0x1802170F1 (_Microsoft--Diagnostics--TraceSessionUsage--UpdateTraceSessionDetails_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::~vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>()
{
  return std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy();
}
