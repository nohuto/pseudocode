/*
 * XREFs of ??1?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18005382C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$0 @ 0x180052E3C (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$11 @ 0x180052EEF (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$12 @ 0x180052F02 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$12.c)
 *     __lambda_dd3e10ad22d1f8561eee7b1eebb1c790_::operator()_::_1_::dtor$0 @ 0x1800967E6 (__lambda_dd3e10ad22d1f8561eee7b1eebb1c790_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::LogMonitors_::_1_::dtor$2 @ 0x180229C5B (_Microsoft--Diagnostics--EventMonitorManager--LogMonitors_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::LogMonitors_::_1_::dtor$3 @ 0x180229C67 (_Microsoft--Diagnostics--EventMonitorManager--LogMonitors_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::LogMonitor_::_1_::dtor$1 @ 0x18022ECFD (_Microsoft--Diagnostics--SentinelMonitor--LogMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventMonitor::LogMonitor_::_1_::dtor$1 @ 0x18022F835 (_Microsoft--Diagnostics--EventMonitor--LogMonitor_--_1_--dtor$1.c)
 * Callees:
 *     ??R?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@Microsoft@@@Z @ 0x1800542AC (--R-$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@M.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::~unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::IEventStore>::operator()();
  return result;
}
