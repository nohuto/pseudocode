/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002D600
 * Callers:
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::GetToken_::_1_::dtor$1 @ 0x18000E0D9 (_Microsoft--Diagnostics--TimedCancellationTokenSource--GetToken_--_1_--dtor$1.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180080C20 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$5 @ 0x180084E19 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$22 @ 0x180084F34 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::SystemStateManager::EndTimers_::_1_::dtor$0 @ 0x1800873DC (_Microsoft--Diagnostics--SystemStateManager--EndTimers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$6 @ 0x1800A8297 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$40 @ 0x1800FA35D (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$40.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$24 @ 0x1801635DB (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$2 @ 0x1801A2CC3 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$3 @ 0x1801A2CD6 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$4 @ 0x1801A2CE9 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$4.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x180039904 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>(
        _TP_TIMER **a1)
{
  _TP_TIMER *v1; // rcx

  v1 = *a1;
  if ( v1 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v1);
}
