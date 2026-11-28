/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800049B0
 * Callers:
 *     ?GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA?AVTimedCancellationTokenUsage@123@K@Z @ 0x18000E04C (-GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA-AVTimedCancellationTokenUsage.c)
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x18002D648 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x18002D7A4 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x18003006C (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePropertyCache@@@Z @ 0x180030168 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePro.c)
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x18003062C (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z @ 0x1800307D8 (-RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x18007F890 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084AEC (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086450 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087350 (-EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A9FA0 (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FA0A4 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18016302C (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801A290C (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x180039904 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        _TP_TIMER **a1,
        _TP_TIMER *a2)
{
  _TP_TIMER *v2; // rbp
  DWORD LastError; // edi

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
    SetLastError(LastError);
    *a1 = a2;
  }
  else
  {
    *a1 = a2;
  }
}
