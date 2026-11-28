/*
 * XREFs of ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x180114058
 * Callers:
 *     ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180114180 (-GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180114340 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x180113F30 (-GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180115248 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentCol.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int *a2,
        unsigned int *a3)
{
  int v5; // eax
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v6; // rcx
  unsigned int v7; // ebx
  unsigned int v9; // edx
  unsigned int v10; // r8d
  _BYTE v11[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h]
  int v13; // [rsp+50h] [rbp-10h] BYREF
  __int16 v14; // [rsp+54h] [rbp-Ch]
  _BYTE v15[8]; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a2 = -1;
  *a3 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)qword_180395088 + 72LL))(
         qword_180395088,
         3LL,
         v11);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v9 = v11[1] | ((v11[2] | ((v11[3] | (v11[0] << 8)) << 8)) << 8);
    *a3 = v9;
    *a2 = SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(v6, v9);
    v10 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                         v15);
      v10 = v12;
    }
    v13 = 0;
    BYTE4(v12) = 3;
    v14 = WORD2(v12);
    LODWORD(v12) = 0;
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_180399ED0,
      0x89517Du,
      (v10 >> 8) & 1,
      (v10 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v13,
      1,
      3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
}
