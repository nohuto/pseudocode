/*
 * XREFs of ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180117BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180115248 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentCol.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180139CDC (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x18021FD28 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18021FFA0 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        bool *a2)
{
  bool v3; // bl
  unsigned int v4; // r8d
  int ColorHistory; // edi
  __int64 v6; // rdx
  int v8[2]; // [rsp+48h] [rbp-9h] BYREF
  int v9; // [rsp+50h] [rbp-1h] BYREF
  int v10; // [rsp+54h] [rbp+3h] BYREF
  __int16 v11; // [rsp+58h] [rbp+7h]
  signed __int32 v12; // [rsp+60h] [rbp+Fh] BYREF
  unsigned int v13[6]; // [rsp+68h] [rbp+17h] BYREF
  unsigned int v14[8]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v3 = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2) >= 0 && *a2 )
  {
    v4 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 2) == 0 )
    {
      *(_QWORD *)v8 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                                   (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                                   &v12);
      v4 = v8[0];
    }
    LOBYTE(v8[1]) = 3;
    v11 = v8[1];
    v8[0] = 0;
    v10 = 0;
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_180399ED0,
      0x89517Du,
      (v4 >> 8) & 1,
      (v4 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v10,
      1,
      3);
    v9 = 5;
    ColorHistory = AccentColors::GetColorHistory(&v9, v13);
    if ( ColorHistory < 0 )
    {
      v6 = 69LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)ColorHistory);
      return (unsigned int)ColorHistory;
    }
    v8[0] = 8;
    ColorHistory = OEMAccentColors::GetColorChoices(v8, v14);
    if ( ColorHistory < 0 )
    {
      v6 = 73LL;
      goto LABEL_7;
    }
    v3 = v8[0] + v9 > 0;
  }
  *a2 = v3;
  return 0LL;
}
