/*
 * XREFs of ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180056634
 * Callers:
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18009AA30 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180118020 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A6BA4 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A74B0 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks_::_1_::dtor$0 @ 0x1802AC59B (_Microsoft--Diagnostics--WerUploadTimesMetadata--GetWerUploadTimesInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalBegin_::_1_::dtor$0 @ 0x1802AC5AD (_Microsoft--Diagnostics--UtcWatchdog--NotifyDynamicThreadIntervalBegin_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks_::_1_::dtor$0 @ 0x1802B01E0 (_Microsoft--Diagnostics--AsimovUploadQueue--ReportSuccessfulUploadTimeInTicks_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate_::_1_::dtor$0 @ 0x1802B01F2 (_Microsoft--Diagnostics--WerUploadTimesMetadata--InlineUpdate_--_1_--dtor$0.c)
 *     _SvcCtrlHandler_::_1_::dtor$1 @ 0x1802B5A4E (_SvcCtrlHandler_--_1_--dtor$1.c)
 *     _SvcCtrlHandler_::_1_::dtor$2 @ 0x1802B5A60 (_SvcCtrlHandler_--_1_--dtor$2.c)
 *     _SvcCtrlHandler_::_1_::dtor$3 @ 0x1802B5A72 (_SvcCtrlHandler_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$1 @ 0x1802BCF5D (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$4 @ 0x1802BCFC3 (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_1_::dtor$0 @ 0x1802BCFE5 (_Microsoft--Diagnostics--UtcWatchdog--CheckForEtwIngestionHang_--_1_--dtor$0.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x180056674 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(__int64 a1)
{
  std::_Mutex_base *v1; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(std::_Mutex_base **)a1;
    std::_Mutex_base::lock(*(std::_Mutex_base **)a1);
    *((_DWORD *)v1 + 38) = 0;
    std::_Mutex_base::unlock(v1);
    std::condition_variable::notify_one((std::_Mutex_base *)((char *)v1 + 80));
  }
}
