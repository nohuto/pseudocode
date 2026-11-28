/*
 * XREFs of ?wil_details_FlushFeatureUsageCache@@YAXPEAX@Z @ 0x18009C480
 * Callers:
 *     ?wil_UninitializeFeatureStagingUsageReporting@@YAXXZ @ 0x18009C424 (-wil_UninitializeFeatureStagingUsageReporting@@YAXXZ.c)
 * Callees:
 *     ?wil_details_FeatureDescriptors_SkipPadding@@YAPEBUwil_details_FeatureDescriptor@@_K@Z @ 0x18009C454 (-wil_details_FeatureDescriptors_SkipPadding@@YAPEBUwil_details_FeatureDescriptor@@_K@Z.c)
 *     ?wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z @ 0x18009C5EC (-wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z.c)
 */

void __fastcall wil_details_FlushFeatureUsageCache(void *a1)
{
  const IMAGE_DELAYLOAD_DESCRIPTOR *i; // rcx
  const IMAGE_DELAYLOAD_DESCRIPTOR *v2; // rax
  const IMAGE_DELAYLOAD_DESCRIPTOR *v3; // rbx

  if ( _InterlockedExchange(&g_wil_details_featureUsageCached, 0) )
  {
    for ( i = (const IMAGE_DELAYLOAD_DESCRIPTOR *)&wil_details_featureDescriptors_a; ; i = v3 + 1 )
    {
      v2 = wil_details_FeatureDescriptors_SkipPadding(i);
      v3 = v2;
      if ( !v2 )
        break;
      if ( (**(_DWORD **)&v2->ModuleHandleRVA & 1) != 0 )
        wil_details_RecordCachedUsage(
          v2->ImportNameTableRVA,
          *(struct wil_details_FeatureReportingCache **)&v2->ModuleHandleRVA,
          (void (*)(unsigned int, unsigned int, unsigned int, const char *))wil_details_RecordFeatureUsageCallback);
    }
  }
}
