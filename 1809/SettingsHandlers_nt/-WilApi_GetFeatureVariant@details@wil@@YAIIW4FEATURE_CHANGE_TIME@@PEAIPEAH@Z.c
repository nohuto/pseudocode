/*
 * XREFs of ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x18015D010
 * Callers:
 *     ?GetCurrentVariantState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4Variant_CHSLinguisticFundamentalImprovements@@PEAIPEAH1@Z @ 0x18004FE34 (-GetCurrentVariantState@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovemen.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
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
    return (unsigned int (*)(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *))((__int64 (__fastcall *)(wil::details *, _QWORD, __int64, unsigned int *))result)(
                                                                                              this,
                                                                                              0LL,
                                                                                              a3,
                                                                                              a4);
  result = g_wil_details_apiGetFeatureVariant;
  if ( g_wil_details_apiGetFeatureVariant )
    return (unsigned int (*)(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *))((__int64 (__fastcall *)(wil::details *, _QWORD, __int64, unsigned int *))result)(
                                                                                              this,
                                                                                              0LL,
                                                                                              a3,
                                                                                              a4);
  return result;
}
