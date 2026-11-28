/*
 * XREFs of ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180041F18
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033090 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$1 @ 0x18003387A (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$4 @ 0x1800338CB (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$4.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1800338E8 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_1_::dtor$0 @ 0x180033D55 (_Microsoft--Diagnostics--UtcWatchdog--CheckForEtwIngestionHang_--_1_--dtor$0.c)
 *     _SvcCtrlHandler_::_1_::dtor$1 @ 0x180045779 (_SvcCtrlHandler_--_1_--dtor$1.c)
 *     _SvcCtrlHandler_::_1_::dtor$2 @ 0x180045785 (_SvcCtrlHandler_--_1_--dtor$2.c)
 *     _SvcCtrlHandler_::_1_::dtor$3 @ 0x180045791 (_SvcCtrlHandler_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks_::_1_::dtor$0 @ 0x1800553AA (_Microsoft--Diagnostics--AsimovUploadQueue--GetSuccessfulUploadTimesInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks_::_1_::dtor$0 @ 0x180055662 (_Microsoft--Diagnostics--AsimovUploadQueue--ReportSuccessfulUploadTimeInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalBegin_::_1_::dtor$0 @ 0x1800BC94E (_Microsoft--Diagnostics--UtcWatchdog--NotifyDynamicThreadIntervalBegin_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalEnd_::_1_::dtor$0 @ 0x1800BCA15 (_Microsoft--Diagnostics--UtcWatchdog--NotifyDynamicThreadIntervalEnd_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks_::_1_::dtor$0 @ 0x1800FF482 (_Microsoft--Diagnostics--WerUploadTimesMetadata--GetWerUploadTimesInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate_::_1_::dtor$0 @ 0x1800FFA2B (_Microsoft--Diagnostics--WerUploadTimesMetadata--InlineUpdate_--_1_--dtor$0.c)
 * Callees:
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180046218 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    std::timed_mutex::unlock(*(_Mtx_t *)a1);
}
