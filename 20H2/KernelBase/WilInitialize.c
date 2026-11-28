/*
 * XREFs of WilInitialize @ 0x180016FF0
 * Callers:
 *     KernelBaseDllInitialize @ 0x1800167B0 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x180017114 (-WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z.c)
 *     ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18009BF04 (-construct@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA.c)
 *     ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18009BF58 (-construct@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA.c)
 *     ?destroy@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18009C038 (-destroy@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXX.c)
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18009C06C (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 *     ?wil_UninitializeFeatureStagingUsageReporting@@YAXXZ @ 0x18009C424 (-wil_UninitializeFeatureStagingUsageReporting@@YAXXZ.c)
 */

void __fastcall WilInitialize(int a1)
{
  if ( a1 == 1 )
  {
    wil::details::g_pfnGetModuleName = (const char *(*)(void))wil::details::GetCurrentModuleName;
    wil::details::g_pfnDebugBreak = DebugBreak;
    wil::details::g_pfnRaiseFailFastException = (void (*)(struct _EXCEPTION_RECORD *, struct _CONTEXT *, unsigned int))wil::details::WilDynamicLoadRaiseFailFastException;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (unsigned int (*)(int))wil::details::RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnDllShutdownInProgress = (unsigned __int8 (*)(void))wil::details::RtlDllShutdownInProgress;
    wil::details::g_pfnRtlDisownModuleHeapAllocation = (int (*)(void *, void *))wil::details::RtlDisownModuleHeapAllocation;
    wil::WilInitialize_Result(0LL);
    wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct();
    wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct();
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges = (__int64)&wil::details::SubscribeFeatureStateCacheToConfigurationChanges;
    g_wil_details_ensureSubscribedToFeatureConfigurationChanges = (__int64)wil::details::EnsureSubscribedToFeatureConfigurationChanges;
    g_wil_details_internalGetFeatureEnabledState = (enum FEATURE_ENABLED_STATE (*)(unsigned int, enum FEATURE_CHANGE_TIME, int *))wil::details::WilApiImpl_GetFeatureEnabledState;
    g_wil_details_internalRecordFeatureUsage = (void (*)(unsigned int, unsigned int, unsigned int, const char *))wil::details::WilApiImpl_RecordFeatureUsage;
    g_wil_details_internalSubscribeFeatureStateChangeNotification = (void (*)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *))wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
    g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (void (*)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
    wil::details::g_pfnGetModuleName = (const char *(*)(void))lambda_de60afcaebfad0251941b14b9f500853_::_lambda_invoker_cdecl_;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnDllShutdownInProgress = RtlDllShutdownInProgress;
    wil_InitializeFeatureStagingUsageReporting();
  }
  else if ( !a1 )
  {
    wil_UninitializeFeatureStagingUsageReporting();
    wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::destroy();
    wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::destroy();
    wil::WilInitialize_Result(1LL);
  }
}
