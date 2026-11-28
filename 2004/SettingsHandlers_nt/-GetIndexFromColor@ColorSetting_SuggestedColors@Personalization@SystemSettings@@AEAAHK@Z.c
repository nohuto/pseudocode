/*
 * XREFs of ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x180113F30
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x180114058 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180115248 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentCol.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x18021F600 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int a2)
{
  int v3; // ecx
  unsigned int *v4; // rdx
  int v5; // ebx
  unsigned int v6; // r8d
  int v8[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v10; // [rsp+4Ch] [rbp-B4h]
  _BYTE v11[16]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v12[48]; // [rsp+60h] [rbp-A0h] BYREF

  v8[0] = 48;
  if ( (int)AccentColors::GetColorChoicesSortedForUI(v8, v12) < 0 || (v3 = 0, v8[0] <= 0) )
  {
LABEL_6:
    v6 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 2) == 0 )
    {
      *(_QWORD *)v8 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                                   &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                                   v11);
      v6 = v8[0];
    }
    v9 = 0;
    LOBYTE(v8[1]) = 3;
    v10 = v8[1];
    v8[0] = 0;
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_180399ED0,
      0x89517Du,
      (v6 >> 8) & 1,
      (v6 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v9,
      1,
      3);
    return 0xFFFFFFFFLL;
  }
  else
  {
    v4 = v12;
    v5 = a2 & 0xFFFFFF;
    while ( v5 != (*v4 & 0xFFFFFF) )
    {
      ++v3;
      ++v4;
      if ( v3 >= v8[0] )
        goto LABEL_6;
    }
    return (unsigned int)v3;
  }
}
