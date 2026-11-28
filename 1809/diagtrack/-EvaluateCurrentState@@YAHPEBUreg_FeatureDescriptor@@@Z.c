/*
 * XREFs of ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18001463C
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180079FB8 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180082658 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1800E317C (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800E4158 (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E7210 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1800E806C (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800E900C (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F532C (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x18025F680 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 *     ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x1802600EC (-ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z.c)
 * Callees:
 *     ?EvaluateFeature@@YAXPEBUreg_FeatureDescriptor@@@Z @ 0x1800146E4 (-EvaluateFeature@@YAXPEBUreg_FeatureDescriptor@@@Z.c)
 */

_BOOL8 __fastcall EvaluateCurrentState(const struct reg_FeatureDescriptor *a1)
{
  EvaluateFeature(a1);
  return **(_DWORD **)a1 != 1;
}
