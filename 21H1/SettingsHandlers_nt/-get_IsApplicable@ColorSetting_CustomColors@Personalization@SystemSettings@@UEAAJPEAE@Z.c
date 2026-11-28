/*
 * XREFs of ?get_IsApplicable@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180110890
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010A3E8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationColorChoo.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  signed __int32 v5[6]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v6; // [rsp+70h] [rbp+18h]
  int v7; // [rsp+78h] [rbp+20h] BYREF
  __int16 v8; // [rsp+7Ch] [rbp+24h]

  v2 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetCachedFeatureEnabledState(
                      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetImpl'::`2'::impl,
                      v5);
    v2 = v6;
  }
  v7 = 0;
  BYTE4(v6) = 3;
  v8 = WORD2(v6);
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_180398CF8,
    0x612EA0u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    1,
    3);
  result = 0LL;
  *a2 = 1;
  return result;
}
