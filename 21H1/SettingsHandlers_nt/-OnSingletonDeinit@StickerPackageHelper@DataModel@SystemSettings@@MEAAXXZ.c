/*
 * XREFs of ?OnSingletonDeinit@StickerPackageHelper@DataModel@SystemSettings@@MEAAXXZ @ 0x1800C60D0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C51A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@.c)
 */

void __fastcall SystemSettings::DataModel::StickerPackageHelper::OnSingletonDeinit(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  unsigned int v1; // r8d
  int v2; // [rsp+58h] [rbp+10h] BYREF
  char v3; // [rsp+5Ch] [rbp+14h]
  __int64 v4; // [rsp+60h] [rbp+18h]
  signed __int32 v5; // [rsp+68h] [rbp+20h] BYREF

  v1 = `wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetCachedFeatureEnabledState(
                      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl,
                      &v5);
    v1 = v4;
  }
  v2 = 0;
  v3 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_180398BF0,
    0xC64842u,
    (v1 >> 8) & 1,
    (v1 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v2,
    0,
    3);
}
