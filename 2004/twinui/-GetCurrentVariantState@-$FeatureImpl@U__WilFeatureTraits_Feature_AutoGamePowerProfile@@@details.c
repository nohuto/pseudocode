/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180161270
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180160BB0 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@.c)
 * Callees:
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x1801393A8 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 */

unsigned int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetCurrentVariantState(
        __int64 a1,
        unsigned int *a2,
        int *a3)
{
  unsigned int FeatureVariant; // eax
  unsigned int v5; // r9d
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = HIDWORD(a1);
  v7 = 0;
  FeatureVariant = (unsigned int)wil::details::WilApi_GetFeatureVariant(
                                   (wil::details *)0xDA0F72,
                                   0LL,
                                   (__int64)&v9,
                                   &v7,
                                   a3);
  *a2 = 0;
  v5 = ((FeatureVariant & 0x80) != 0 ? 0x200 : 0) | (v7 != 0 ? 0x100 : 0) | *a2 & 0xFFFF00FF;
  if ( (FeatureVariant & 0xFFFFFE7F) != 0 && (v5 |= (FeatureVariant & 0x3F) << 10, (FeatureVariant & 0x100) != 0) )
    a2[1] = v9;
  else
    a2[1] = 0;
  *a2 = v5;
  return a2;
}
