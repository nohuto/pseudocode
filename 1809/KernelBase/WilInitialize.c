/*
 * XREFs of WilInitialize @ 0x18001C02C
 * Callers:
 *     KernelBaseDllInitialize @ 0x18001B7D0 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x18001C124 (-WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z.c)
 *     ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18008CD40 (-Construct@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA.c)
 *     ?Construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18008CD94 (-Construct@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA.c)
 *     ?Destroy@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18008D0B4 (-Destroy@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXX.c)
 *     ?Destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18008D0E8 (-Destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 *     ?wil_UninitializeFeatureStagingUsageReporting@@YAXXZ @ 0x18008F800 (-wil_UninitializeFeatureStagingUsageReporting@@YAXXZ.c)
 */

void __fastcall WilInitialize(int a1)
{
  if ( a1 == 1 )
  {
    wil::details::g_pfnGetModuleName = (const char *(*)(void))wil::details::GetCurrentModuleName;
    wil::details::g_pfnDebugBreak = DebugBreak;
    wil::details::g_pfnRaiseFailFastException = (void (*)(struct _EXCEPTION_RECORD *, struct _CONTEXT *, unsigned int))wil::details::WilDynamicLoadRaiseFailFastException;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (unsigned int (*)(int))wil::details::RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnRtlDllShutdownInProgress = (unsigned __int8 (*)(void))wil::details::RtlDllShutdownInProgress;
    wil::WilInitialize_Result(0LL);
    wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::Construct();
    wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct();
    g_wil_details_internalRecordFeatureUsage = (void (*)(unsigned int, unsigned int, unsigned int, const char *))wil::details::WilApiImpl_RecordFeatureUsage;
    g_wil_details_internalGetFeatureEnabledState = (enum FEATURE_ENABLED_STATE (*)(unsigned int, enum FEATURE_CHANGE_TIME))wil::details::WilApiImpl_GetFeatureEnabledState;
    g_wil_details_internalSubscribeFeatureStateChangeNotification = (void (*)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *))wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
    g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (void (*)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
    wil::details::g_pfnGetModuleName = (const char *(*)(void))lambda_de60afcaebfad0251941b14b9f500853_::_lambda_invoker_cdecl_;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnRtlDllShutdownInProgress = RtlDllShutdownInProgress;
    wil_InitializeFeatureStagingUsageReporting();
  }
  else if ( !a1 )
  {
    wil_UninitializeFeatureStagingUsageReporting();
    wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Destroy();
    wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::Destroy();
    wil::WilInitialize_Result(1LL);
  }
}
