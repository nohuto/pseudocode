/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x180176A18
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x180182EE8 (-wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariant.c)
 * Callees:
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800605C4 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(
        wil_details_FeaturePropertyCache *cache,
        unsigned int featureId,
        wil_details_ServiceReportingKind kind,
        unsigned int payloadId)
{
  unsigned int v7; // ebx
  wil_details_RecordUsageResult kindOnlyResult; // [rsp+30h] [rbp-68h] BYREF
  wil_details_RecordUsageResult result; // [rsp+48h] [rbp-50h] BYREF

  v7 = 0;
  result = *wil_details_RecordUsageInPropertyCache(&kindOnlyResult, cache, kind, payloadId, 1u);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(featureId, cache, &result);
    if ( (*(_DWORD *)&cache->cache & 0x30) == 0x20 )
    {
      kindOnlyResult.payloadId = 0;
      *(_QWORD *)&kindOnlyResult.queueBackground = 0LL;
      kindOnlyResult.ignoredUse = 0;
      kindOnlyResult.kindImmediate = kind;
      g_wil_details_recordFeatureUsage(featureId, 0LL, &kindOnlyResult);
    }
  }
  LOBYTE(v7) = result.ignoredUse == 0;
  return v7;
}
