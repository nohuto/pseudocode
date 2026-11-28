/*
 * XREFs of ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x180117BF8
 * Callers:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA?AW4Variant_AutoGameMode@@XZ @ 0x180165124 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA-AW4Variant_A.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA?AW4Variant_AutoGameModeProfile@@XZ @ 0x180165254 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA-AW4Va.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CA?AW4Variant_AutoGamePowerProfile@@XZ @ 0x180165384 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CA-AW4V.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

unsigned int (*__fastcall wil::details::WilApi_GetFeatureVariant(
        wil::details *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4))(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *)
{
  unsigned int (*result)(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *); // rax

  result = g_wil_details_internalGetFeatureVariant;
  if ( g_wil_details_internalGetFeatureVariant )
    return (unsigned int (*)(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *))((__int64 (__fastcall *)(wil::details *, __int64, __int64, unsigned int *))result)(
                                                                                              this,
                                                                                              a2,
                                                                                              a3,
                                                                                              a4);
  result = g_wil_details_apiGetFeatureVariant;
  if ( g_wil_details_apiGetFeatureVariant )
    return (unsigned int (*)(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *))((__int64 (__fastcall *)(wil::details *, __int64, __int64, unsigned int *))result)(
                                                                                              this,
                                                                                              a2,
                                                                                              a3,
                                                                                              a4);
  return result;
}
