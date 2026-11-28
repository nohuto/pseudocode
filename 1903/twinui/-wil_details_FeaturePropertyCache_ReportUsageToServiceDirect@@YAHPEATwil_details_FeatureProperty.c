/*
 * XREFs of ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1801288EC
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x18013A44C (-wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariant.c)
 * Callees:
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x18008063C (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(
        wil_details_FeaturePropertyCache *cache,
        unsigned int featureId,
        wil_details_ServiceReportingKind kind,
        unsigned int payloadId)
{
  int v7; // r14d
  unsigned int v8; // ebx
  int v9; // eax
  wil_details_RecordUsageResult kindOnlyResult; // [rsp+30h] [rbp-68h] BYREF
  wil_details_RecordUsageResult result; // [rsp+48h] [rbp-50h] BYREF

  v7 = *(_DWORD *)&cache->cache & 0x30;
  v8 = 0;
  result = *wil_details_RecordUsageInPropertyCache(&kindOnlyResult, cache, kind, payloadId);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(featureId, kind, 1u, cache, &result);
    if ( v7 == 32 )
    {
      v9 = (*(_DWORD *)&cache->cache >> 2) & 1;
      *(_QWORD *)&kindOnlyResult.queueBackground = 0LL;
      kindOnlyResult.isVariantConfiguration = v9;
      *(_QWORD *)&kindOnlyResult.payloadId = 0LL;
      kindOnlyResult.kindImmediate = kind;
      g_wil_details_recordFeatureUsage(featureId, kind, 1u, 0LL, &kindOnlyResult);
    }
  }
  LOBYTE(v8) = result.ignoredUse == 0;
  return v8;
}
