/*
 * XREFs of ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x180139508
 * Callers:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA?AW4Variant_AutoGameMode@@XZ @ 0x1801813B8 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA-AW4Variant_A.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA?AW4Variant_AutoGameModeProfile@@XZ @ 0x1801814F4 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA-AW4Va.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CA?AW4Variant_AutoGamePowerProfile@@XZ @ 0x180181630 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CA-AW4V.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CA?AW4Variant_SearchAndCortanaSplit@@XZ @ 0x18025E9F0 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CA-AW4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

unsigned int (__fastcall *__fastcall wil::details::WilApi_GetFeatureVariant(
        __int64 featureId,
        __int64 changeTime,
        unsigned int *payloadId,
        int *hasNotification))(unsigned int, FEATURE_CHANGE_TIME, unsigned int *, int *)
{
  unsigned int (__fastcall *result)(unsigned int, FEATURE_CHANGE_TIME, unsigned int *, int *); // rax

  result = g_wil_details_internalGetFeatureVariant;
  if ( g_wil_details_internalGetFeatureVariant )
    return (unsigned int (__fastcall *)(unsigned int, FEATURE_CHANGE_TIME, unsigned int *, int *))((__int64 (__fastcall *)(__int64, __int64, unsigned int *, int *))result)(
                                                                                                    featureId,
                                                                                                    changeTime,
                                                                                                    payloadId,
                                                                                                    hasNotification);
  result = g_wil_details_apiGetFeatureVariant;
  if ( g_wil_details_apiGetFeatureVariant )
    return (unsigned int (__fastcall *)(unsigned int, FEATURE_CHANGE_TIME, unsigned int *, int *))((__int64 (__fastcall *)(__int64, __int64, unsigned int *, int *))result)(
                                                                                                    featureId,
                                                                                                    changeTime,
                                                                                                    payloadId,
                                                                                                    hasNotification);
  return result;
}
