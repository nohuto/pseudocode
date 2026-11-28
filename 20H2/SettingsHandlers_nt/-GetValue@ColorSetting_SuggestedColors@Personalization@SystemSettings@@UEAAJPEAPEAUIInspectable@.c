/*
 * XREFs of ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180113C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18010426C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010AF44 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B434 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z @ 0x18010C804 (--$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z.c)
 *     ?StartActivity@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180110634 (-StartActivity@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x180113B68 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct IInspectable **a2)
{
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v3; // rcx
  int CurrentIndexAndColor; // eax
  int PVStatics; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // edi
  int v10; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v11; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h]
  _QWORD v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+50h] [rbp-B0h]
  int *v15; // [rsp+58h] [rbp-A8h]
  int *v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h] BYREF
  char v18; // [rsp+6Ch] [rbp-94h]
  int v19; // [rsp+90h] [rbp-70h] BYREF
  const char *v20; // [rsp+98h] [rbp-68h]
  __int64 v21; // [rsp+A0h] [rbp-60h]
  char v22; // [rsp+A8h] [rbp-58h]
  __int64 v23; // [rsp+B0h] [rbp-50h]
  _BYTE v24[144]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v25; // [rsp+148h] [rbp+48h]
  __int128 v26; // [rsp+150h] [rbp+50h]
  __int64 v27; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v12 = -2LL;
  v13[1] = 0LL;
  v13[2] = v13;
  v13[3] = 0LL;
  v14 = 0;
  v15 = &v19;
  v16 = &v17;
  v17 = 0;
  v18 = 0;
  v22 = 0;
  v19 = 0;
  v20 = "ColorGetValue";
  v21 = 0LL;
  v23 = 1LL;
  v25 = 0LL;
  memset_0(v24, 0, sizeof(v24));
  v26 = 0LL;
  v27 = 0LL;
  v13[0] = &PersonalizeSettingsTelemetry::ColorGetValue::`vftable';
  PersonalizeSettingsTelemetry::ColorGetValue::StartActivity((PersonalizeSettingsTelemetry::ColorGetValue *)v13);
  v10 = -1;
  v11 = 0;
  CurrentIndexAndColor = SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
                           v3,
                           &v10,
                           &v11);
  PVStatics = CurrentIndexAndColor;
  if ( CurrentIndexAndColor >= 0 )
  {
    PersonalizeSettingsTelemetry::ColorGetValue::ColorIndex<int &>((__int64)v13, &v10);
    v8 = v10;
    if ( SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory )
      v8 = -1;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v8,
                        a2),
          PVStatics < 0) )
    {
      *a2 = 0LL;
    }
    if ( PVStatics >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v13,
        0);
      PVStatics = 0;
      goto LABEL_12;
    }
    v6 = (unsigned int)PVStatics;
    v7 = 951LL;
  }
  else
  {
    v6 = (unsigned int)CurrentIndexAndColor;
    v7 = 941LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)v6);
LABEL_12:
  v13[0] = &PersonalizeSettingsTelemetry::ColorGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v13);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  return (unsigned int)PVStatics;
}
