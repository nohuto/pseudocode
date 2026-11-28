/*
 * XREFs of ?GetCurrentVariantState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4Variant_CHSLinguisticFundamentalImprovements@@PEAIPEAH1@Z @ 0x18004FE34
 * Callers:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4Variant_CHSLinguisticFundamentalImprovements@@XZ @ 0x180142370 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovement.c)
 * Callees:
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x18015D010 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetCurrentVariantState(
        _DWORD *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int FeatureVariant; // eax
  char result; // al
  int *v7; // [rsp+20h] [rbp-8h]

  FeatureVariant = wil::details::WilApi_GetFeatureVariant(
                     (wil::details *)0xA9DD22,
                     (unsigned int)a2,
                     (enum FEATURE_CHANGE_TIME)a1,
                     a2,
                     v7);
  *a3 = (FeatureVariant >> 7) & 1;
  result = FeatureVariant & 0x7F;
  if ( !result )
  {
    result = 0;
    *a1 = 0;
  }
  return result;
}
