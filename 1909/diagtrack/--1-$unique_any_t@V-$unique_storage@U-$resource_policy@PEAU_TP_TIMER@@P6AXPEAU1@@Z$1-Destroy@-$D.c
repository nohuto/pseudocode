/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003AD28
 * Callers:
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$25 @ 0x180075324 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$6 @ 0x18009531B (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$20 @ 0x180095412 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::SystemStateManager::EndTimers_::_1_::dtor$0 @ 0x180097C68 (_Microsoft--Diagnostics--SystemStateManager--EndTimers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$4 @ 0x1800BB0EB (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ManagedAggregatorManager::ManagedAggregatorManager_::_1_::dtor$3 @ 0x1800F1B24 (_Microsoft--Diagnostics--ManagedAggregatorManager--ManagedAggregatorManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$15 @ 0x1800F3D72 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$17 @ 0x1800F3D98 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$25 @ 0x1801283DB (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager_::_1_::dtor$0 @ 0x18019391F (_Microsoft--Diagnostics--TimeTravelDebuggingManager--TimeTravelDebuggingManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager_::_1_::dtor$1 @ 0x18019392B (_Microsoft--Diagnostics--TimeTravelDebuggingManager--TimeTravelDebuggingManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SnapshotManager::SnapshotManager_::_1_::dtor$2 @ 0x180195C06 (_Microsoft--Diagnostics--SnapshotManager--SnapshotManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$21 @ 0x1801BE492 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$2 @ 0x18020C903 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$3 @ 0x18020C916 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$4 @ 0x18020C929 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$4.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003B750 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>>(
        _TP_TIMER **a1)
{
  _TP_TIMER *v1; // rcx

  v1 = *a1;
  if ( v1 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v1);
}
