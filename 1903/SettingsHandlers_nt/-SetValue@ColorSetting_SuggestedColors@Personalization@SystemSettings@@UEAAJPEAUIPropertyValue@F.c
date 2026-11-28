/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801594B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064A10 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180065014 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180065B6C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x180154BAC (--$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEA.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180154DB0 (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180155004 (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180155ED4 (--1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x1801573C4 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x1801580B0 (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180158E7C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@C.c)
 *     ?StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180159898 (-StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180173F28 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180176B78 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x180176EDC (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x180177620 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x180224B8C (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x180224D38 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // edi
  bool v5; // si
  int v6; // eax
  signed int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int ColorChoicesSortedForUI; // eax
  SystemSettings::Personalization::ColorSingleton *v11; // rcx
  __int64 v12; // rcx
  int CurrentIndexAndColor; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v14; // r8
  int ColorChoices; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  float *v23; // [rsp+28h] [rbp-E0h]
  unsigned int v24; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v25; // [rsp+5Ch] [rbp-ACh] BYREF
  int v26; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+64h] [rbp-A4h] BYREF
  float v28; // [rsp+68h] [rbp-A0h] BYREF
  float v29; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v30[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v31[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32[40]; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v33[8]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int v34[48]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v31[0] = -2LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"ColorSetValue");
  v32[0] = (__int64)&PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  PersonalizeSettingsTelemetry::ColorSetValue::StartActivity((PersonalizeSettingsTelemetry::ColorSetValue *)v32);
  v4 = 0;
  v5 = 0;
  v26 = -1;
  v30[0] = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v30[1]);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 941LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)v8);
    v4 = v7;
    goto LABEL_18;
  }
  v25 = 0;
  v24 = 48;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI((int *)&v24, v34);
  v7 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI < 0 )
  {
    v8 = (unsigned int)ColorChoicesSortedForUI;
    v9 = 949LL;
    goto LABEL_17;
  }
  SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v11);
  SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
  if ( ThemeSettingsTelemetry::IsEnabled() )
  {
    CurrentIndexAndColor = SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
                             (SystemSettings::Personalization::ColorSetting_SuggestedColors *)v12,
                             &v26,
                             v30);
    v12 = 1LL;
    v5 = CurrentIndexAndColor >= 0;
  }
  if ( (int)v30[1] >= (int)v24 )
  {
    v26 = 8;
    v27 = 0;
    SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(
      (SystemSettings::Personalization::ColorSetting_SuggestedColors *)v12,
      (BYTE *)&v27);
    ColorChoices = OEMAccentColors::GetColorChoices(&v26, v33);
    v7 = ColorChoices;
    if ( ColorChoices < 0 )
    {
      v8 = (unsigned int)ColorChoices;
      v9 = 981LL;
      goto LABEL_17;
    }
    wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsageToService(v17, v16, v18);
    wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsageToService(v20, v19, v21);
    v7 = -2147418113;
    v9 = 999LL;
LABEL_16:
    v8 = (unsigned int)v7;
    goto LABEL_17;
  }
  v25 = v34[v30[1]];
  PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v32, (__int64)&v25);
  PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v32, (__int64)&v25);
  LOBYTE(v24) = -1;
  *(_WORD *)((char *)&v24 + 1) = v25;
  HIBYTE(v24) = BYTE2(v25);
  v7 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(HIWORD(v25), v24);
  v27 = v7;
  if ( v5 )
  {
    *(float *)&v24 = 0.0;
    v29 = 0.0;
    v28 = 0.0;
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)v25, (unsigned int)&v24, &v29, &v28, v23);
    v24 = (int)(float)((float)(*(float *)&v24 * 360.0) + 0.5);
    *(struct _GUID *)&v31[1] = *SystemSettings::Personalization::GetPageSessionId(
                                  (SystemSettings::Personalization *)v33,
                                  (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                                  v14);
    ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
      (int *)&v27,
      (struct _GUID *)&v31[1],
      (unsigned int *)&v26,
      &v30[1],
      v30,
      &v25,
      &v24,
      &v29,
      &v28);
  }
  if ( v7 < 0 )
  {
    v9 = 1017LL;
    goto LABEL_16;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v32, 0);
LABEL_18:
  PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v32);
  return v4;
}
