/*
 * XREFs of ?OnSingletonInit@StickerPackageHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800C7CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C6E40 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@.c)
 */

__int64 __fastcall SystemSettings::DataModel::StickerPackageHelper::OnSingletonInit(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  unsigned int v1; // r8d
  int v3; // [rsp+58h] [rbp+10h] BYREF
  char v4; // [rsp+5Ch] [rbp+14h]
  __int64 v5; // [rsp+60h] [rbp+18h]
  signed __int32 v6; // [rsp+68h] [rbp+20h] BYREF

  v1 = `wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetCachedFeatureEnabledState(
                      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl,
                      &v6);
    v1 = v5;
  }
  v3 = 0;
  v4 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_180399CC0,
    0xC64842u,
    (v1 >> 8) & 1,
    (v1 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v3,
    0,
    3);
  return 0LL;
}
