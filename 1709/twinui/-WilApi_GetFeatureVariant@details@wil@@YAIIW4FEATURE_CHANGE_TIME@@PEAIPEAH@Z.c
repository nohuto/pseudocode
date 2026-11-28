/*
 * XREFs of ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x1801827A0
 * Callers:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA?AW4Variant_AutoGameModeProfile@@XZ @ 0x1801CE9AC (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA-AW4Va.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA?AW4Variant_ExperimentalAGM@@XZ @ 0x1801CEAF4 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA-AW4Varian.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

unsigned int (__fastcall *__fastcall wil::details::WilApi_GetFeatureVariant(
        __int64 featureId,
        FEATURE_CHANGE_TIME payloadId,
        unsigned int *hasNotification,
        int *a4))(unsigned int, FEATURE_CHANGE_TIME, unsigned int *, int *)
{
  unsigned int (__fastcall *result)(unsigned int, FEATURE_CHANGE_TIME, unsigned int *, int *); // rax

  result = g_wil_details_internalGetFeatureVariant;
  if ( g_wil_details_internalGetFeatureVariant )
    return (unsigned int (__fastcall *)(unsigned int, FEATURE_CHANGE_TIME, unsigned int *, int *))((__int64 (__fastcall *)(__int64, _QWORD, unsigned int *, int *))result)(
                                                                                                    featureId,
                                                                                                    0LL,
                                                                                                    hasNotification,
                                                                                                    a4);
  result = g_wil_details_apiGetFeatureVariant;
  if ( g_wil_details_apiGetFeatureVariant )
    return (unsigned int (__fastcall *)(unsigned int, FEATURE_CHANGE_TIME, unsigned int *, int *))((__int64 (__fastcall *)(__int64, _QWORD, unsigned int *, int *))result)(
                                                                                                    featureId,
                                                                                                    0LL,
                                                                                                    hasNotification,
                                                                                                    a4);
  return result;
}
