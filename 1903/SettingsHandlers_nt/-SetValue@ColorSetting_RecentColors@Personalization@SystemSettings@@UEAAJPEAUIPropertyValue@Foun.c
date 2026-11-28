/*
 * XREFs of ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015B760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064A10 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180065014 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180065B6C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DCE64 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180154DB0 (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180155004 (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180155ED4 (--1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180159898 (-StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x18015AD4C (--$RecentColorPaletteInvoked@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAE.c)
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x18015B200 (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 *     ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z @ 0x18015B584 (-IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180173F28 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180176B78 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180176BD8 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x180176EDC (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x180177620 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::SetValue(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  bool v3; // si
  int v4; // ebx
  __int64 v5; // rdx
  SystemSettings::Personalization::ColorSingleton *v7; // rcx
  int v8; // ebx
  SystemSettings::Personalization::ColorSetting_RecentColors *v9; // rcx
  __int64 v10; // rcx
  int Color; // eax
  unsigned int v12; // edi
  __int64 v13; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v14; // r8
  float *v15; // [rsp+28h] [rbp-E0h]
  unsigned int v16; // [rsp+58h] [rbp-B0h] BYREF
  int v17; // [rsp+5Ch] [rbp-ACh] BYREF
  _BYTE v18[4]; // [rsp+60h] [rbp-A8h] BYREF
  int v19; // [rsp+64h] [rbp-A4h] BYREF
  int v20; // [rsp+68h] [rbp-A0h] BYREF
  float v21; // [rsp+6Ch] [rbp-9Ch] BYREF
  float v22[2]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int *v23[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v24[16]; // [rsp+88h] [rbp-80h] BYREF
  struct _GUID v25; // [rsp+98h] [rbp-70h] BYREF
  __int64 v26[40]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v23[1] = (unsigned int *)-2LL;
  v3 = 0;
  v22[1] = NAN;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v19);
  if ( v4 < 0 )
  {
    v5 = 227LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v19 == -1 )
  {
    v4 = -2147418113;
    v5 = 230LL;
    goto LABEL_3;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"ColorSetValue");
  v26[0] = (__int64)&PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  PersonalizeSettingsTelemetry::ColorSetValue::StartActivity((PersonalizeSettingsTelemetry::ColorSetValue *)v26);
  SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v7);
  v8 = 1;
  if ( ThemeSettingsTelemetry::IsEnabled() )
    v3 = (int)SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(this, (int *)&v22[1]) >= 0;
  v17 = *((_DWORD *)this + v19 + 60);
  PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v26, (__int64)&v17);
  PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v26, (__int64)&v17);
  *((_BYTE *)this + 296) = SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(v9, v17);
  SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 1;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(v10, 3LL, v18);
  v12 = Color;
  if ( Color >= 0 )
  {
    LODWORD(v23[0]) = v18[1] | ((v18[2] | ((v18[3] | (v18[0] << 8)) << 8)) << 8);
    v13 = (unsigned int)v17 ^ LODWORD(v23[0]);
    if ( (v13 & 0xFFFFFF) != 0 )
    {
      LOBYTE(v16) = -1;
      *(_WORD *)((char *)&v16 + 1) = v17;
      HIBYTE(v16) = BYTE2(v17);
      v8 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v13, v16);
      v20 = v8;
      if ( v3 )
      {
        *(float *)&v16 = 0.0;
        v22[0] = 0.0;
        v21 = 0.0;
        AccentColorUtils::RGBtoHSL((AccentColorUtils *)(unsigned int)v17, (unsigned int)&v16, v22, &v21, v15);
        v16 = (int)(float)((float)(*(float *)&v16 * 360.0) + 0.5);
        v25 = *SystemSettings::Personalization::GetPageSessionId(
                 (SystemSettings::Personalization *)v24,
                 (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                 v14);
        ThemeSettingsTelemetry::RecentColorPaletteInvoked<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
          &v20,
          &v25,
          (unsigned int *)&v22[1],
          (unsigned int *)&v19,
          (unsigned int *)v23,
          (unsigned int *)&v17,
          &v16,
          v22,
          &v21);
      }
    }
    else
    {
      v20 = 0;
      v23[0] = (unsigned int *)&v20;
      SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
        (__int64)&SystemSettings::Personalization::g_ColorSingleton,
        v23);
    }
    if ( v8 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v26,
        0);
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        285LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)v8);
      v12 = v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      258LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)Color);
  }
  PersonalizeSettingsTelemetry::ColorSetValue::~ColorSetValue((PersonalizeSettingsTelemetry::ColorSetValue *)v26);
  return v12;
}
