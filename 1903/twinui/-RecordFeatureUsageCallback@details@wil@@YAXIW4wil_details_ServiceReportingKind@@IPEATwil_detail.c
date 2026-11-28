/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x180013CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x180013D3C (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePropertyCache@@@Z @ 0x180013DA8 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePro.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180025230 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        unsigned int featureId,
        unsigned int kind,
        unsigned int addend,
        wil_details_FeaturePropertyCache *cache,
        wil_details_RecordUsageResult *result)
{
  unsigned int countImmediate; // r8d
  unsigned int kindImmediate; // edx

  if ( cache )
  {
    if ( g_wil_details_RecordSRUMFeatureUsage && (kind - 100 <= 0x31 || !kind) )
      g_wil_details_RecordSRUMFeatureUsage(featureId, kind, addend);
    if ( result->queueBackground )
      wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        featureId,
        cache);
    countImmediate = result->countImmediate;
    if ( countImmediate )
      wil::details::WilApi_RecordFeatureUsage(featureId, result->kindImmediate, countImmediate, (const char *)cache);
    if ( !result->ignoredUse )
      wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        lambda_694cf3250e255c878c64dabf1ae2e40c_::_lambda_invoker_cdecl_);
  }
  else
  {
    kindImmediate = result->kindImmediate | 0x80000000;
    if ( !result->isVariantConfiguration )
      kindImmediate = result->kindImmediate;
    wil::details::WilApi_RecordFeatureUsage(featureId, kindImmediate, 0, 0LL);
  }
}
