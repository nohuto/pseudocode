/*
 * XREFs of ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180158200
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064A10 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180065B6C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800E16BC (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z @ 0x18014769C (--$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z.c)
 *     ??1ColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180155EA8 (--1ColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x1801573C4 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?StartActivity@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801597A0 (-StartActivity@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct IInspectable **a2)
{
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v3; // rcx
  int CurrentIndexAndColor; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // ecx
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v10; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h]
  __int64 v12[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v11 = -2LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"ColorGetValue");
  v12[0] = (__int64)&PersonalizeSettingsTelemetry::ColorGetValue::`vftable';
  PersonalizeSettingsTelemetry::ColorGetValue::StartActivity((PersonalizeSettingsTelemetry::ColorGetValue *)v12);
  v9 = -1;
  v10 = 0;
  CurrentIndexAndColor = SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
                           v3,
                           &v9,
                           &v10);
  v5 = CurrentIndexAndColor;
  if ( CurrentIndexAndColor >= 0 )
  {
    PersonalizeSettingsTelemetry::ColorGetValue::ColorIndex<int &>((__int64)v12, &v9);
    v7 = v9;
    if ( SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory )
      v7 = -1;
    CurrentIndexAndColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(v7, a2);
    v5 = CurrentIndexAndColor;
    if ( CurrentIndexAndColor >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v12,
        0);
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 925LL;
  }
  else
  {
    v6 = 915LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)CurrentIndexAndColor);
LABEL_9:
  PersonalizeSettingsTelemetry::ColorGetValue::~ColorGetValue((PersonalizeSettingsTelemetry::ColorGetValue *)v12);
  return v5;
}
