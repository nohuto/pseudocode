/*
 * XREFs of ??1?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180059880
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$0 @ 0x1800592AE (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$9 @ 0x180059342 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$10 @ 0x180059355 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$10.c)
 *     __lambda_efd0f854f4b650f821a78bc7faaa5c01_::operator()_::_1_::dtor$0 @ 0x180085E93 (__lambda_efd0f854f4b650f821a78bc7faaa5c01_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$9 @ 0x18015785F (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$14 @ 0x180162113 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$5 @ 0x1801644D8 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$7 @ 0x180180F26 (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl_::_1_::dtor$2 @ 0x1801B4722 (_Microsoft--Diagnostics--EventTranscriptManager--WorkerThreadProcImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::LogMonitors_::_1_::dtor$2 @ 0x1801B777C (_Microsoft--Diagnostics--EventMonitorManager--LogMonitors_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::LogMonitors_::_1_::dtor$3 @ 0x1801B7788 (_Microsoft--Diagnostics--EventMonitorManager--LogMonitors_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::LogMonitor_::_1_::dtor$1 @ 0x1801BC362 (_Microsoft--Diagnostics--SentinelMonitor--LogMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventMonitor::LogMonitor_::_1_::dtor$1 @ 0x1801BCE0D (_Microsoft--Diagnostics--EventMonitor--LogMonitor_--_1_--dtor$1.c)
 * Callees:
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::~unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()();
  return result;
}
