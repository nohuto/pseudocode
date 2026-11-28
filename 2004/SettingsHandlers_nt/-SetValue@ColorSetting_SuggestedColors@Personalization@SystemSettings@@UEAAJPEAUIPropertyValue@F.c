/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180114340
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18010475C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180104B04 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010B434 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B924 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z @ 0x180111220 (-AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x180113E68 (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x180114058 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180115248 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentCol.c)
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180116324 (--$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x1801163D8 (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18011648C (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801354C0 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180138D94 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x180139D64 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18013A670 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x18021F600 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18021FFA0 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // edi
  bool v5; // si
  int v6; // r15d
  unsigned int v7; // r12d
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int ColorChoicesSortedForUI; // eax
  SystemSettings::Personalization::ColorSingleton *v13; // rcx
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v14; // rcx
  unsigned int v15; // r14d
  __int64 v16; // rcx
  int v17; // esi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v18; // r8
  struct _GUID v19; // xmm6
  _DWORD *v20; // rcx
  ThemeSettingsTelemetry *v21; // rcx
  int ColorChoices; // eax
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  float *v26; // [rsp+28h] [rbp-E0h]
  int v27[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h]
  unsigned int v29; // [rsp+68h] [rbp-A0h] BYREF
  int v30; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v31; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v32; // [rsp+74h] [rbp-94h] BYREF
  float v33; // [rsp+78h] [rbp-90h] BYREF
  float v34; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v35; // [rsp+80h] [rbp-88h] BYREF
  __int64 v36; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v37; // [rsp+90h] [rbp-78h] BYREF
  int v38; // [rsp+94h] [rbp-74h] BYREF
  int v39; // [rsp+98h] [rbp-70h] BYREF
  __int16 v40; // [rsp+9Ch] [rbp-6Ch]
  __int64 v41; // [rsp+A0h] [rbp-68h]
  _BYTE v42[8]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v43[8]; // [rsp+B0h] [rbp-58h] BYREF
  struct _GUID v44; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v45[16]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v46[40]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v47[8]; // [rsp+218h] [rbp+110h] BYREF
  unsigned int v48[48]; // [rsp+238h] [rbp+130h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v41 = -2LL;
  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v46);
  v4 = 0;
  v5 = 0;
  v6 = -1;
  v27[0] = -1;
  v7 = 0;
  v29 = 0;
  v8 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v35);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 967LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)v10);
    v4 = v9;
    goto LABEL_25;
  }
  v30 = 48;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(&v30, v48);
  v9 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI < 0 )
  {
    v10 = (unsigned int)ColorChoicesSortedForUI;
    v11 = 975LL;
    goto LABEL_24;
  }
  SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v13);
  SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
  v14 = (SystemSettings::Personalization::ColorSetting_SuggestedColors *)*((_QWORD *)ThemeSettingsTelemetry::Instance()
                                                                         + 1);
  if ( v14 && *(_DWORD *)v14 )
  {
    v5 = (int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(v14, v27, &v29) >= 0;
    v6 = v27[0];
    v7 = v29;
  }
  if ( (int)v35 >= v30 )
  {
    v38 = 8;
    v37 = 0;
    SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(v14, (BYTE *)&v37);
    ColorChoices = OEMAccentColors::GetColorChoices(&v38, v47);
    v9 = ColorChoices;
    if ( ColorChoices < 0 )
    {
      v10 = (unsigned int)ColorChoices;
      v11 = 1007LL;
      goto LABEL_24;
    }
    v23 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v28 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                         v42);
      v23 = v28;
    }
    LODWORD(v28) = 0;
    BYTE4(v28) = 3;
    LODWORD(v36) = 0;
    WORD2(v36) = WORD2(v28);
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_180399ED0,
      0x89517Du,
      (v23 >> 8) & 1,
      (v23 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v36,
      1,
      3);
    v24 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v36 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                         v43);
      v24 = v36;
    }
    LODWORD(v28) = 0;
    BYTE4(v28) = 3;
    v39 = 0;
    v40 = WORD2(v28);
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_180399ED0,
      0x89517Du,
      (v24 >> 8) & 1,
      (v24 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v39,
      1,
      3);
    v9 = -2147418113;
    v11 = 1025LL;
LABEL_23:
    v10 = (unsigned int)v9;
    goto LABEL_24;
  }
  v31 = v48[v35];
  v15 = v31;
  PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>(v46, &v31);
  PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>(v46, &v31);
  LOBYTE(v27[0]) = -1;
  *(_WORD *)((char *)v27 + 1) = v15;
  HIBYTE(v27[0]) = BYTE2(v15);
  v9 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v16, (unsigned int)v27[0]);
  if ( v5 )
  {
    *(float *)&v32 = 0.0;
    v34 = 0.0;
    v33 = 0.0;
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)v15, (unsigned int)&v32, &v34, &v33, v26);
    v17 = (int)(float)((float)(*(float *)&v32 * 360.0) + 0.5);
    v19 = *SystemSettings::Personalization::GetPageSessionId(
             (SystemSettings::Personalization *)v45,
             (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
             v18);
    v20 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
    if ( v20 )
    {
      if ( *v20 )
      {
        v44 = v19;
        ThemeSettingsTelemetry::Instance();
        ThemeSettingsTelemetry::AccentColorChanged_(v21, v9, &v44, v6, v35, v7, v15, v17, v34, v33);
      }
    }
  }
  if ( v9 < 0 )
  {
    v11 = 1043LL;
    goto LABEL_23;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v46,
    0);
LABEL_25:
  v46[0] = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v46);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v46);
  return v4;
}
