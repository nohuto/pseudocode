/*
 * XREFs of ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18006A600
 * Callers:
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800677B0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180159F70 (-SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064FA8 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800661AC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ??$UwpAppsUseDarkTheme@_N@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAX$$QEA_N@Z @ 0x180177898 (--$UwpAppsUseDarkTheme@_N@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAX$$QEA_N@Z.c)
 *     ??1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18017793C (--1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180177A28 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?StartActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180177E10 (-StartActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(__int64 a1)
{
  char v1; // di
  int Color; // eax
  unsigned int v3; // ebx
  int v5; // eax
  int v6; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v7; // [rsp+2Ch] [rbp-DCh] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v9[1] = -2LL;
  v1 = a1;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(a1, 7LL, v8);
  v3 = Color;
  if ( Color < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)Color,
      v6);
    return v3;
  }
  if ( ((v8[3] | ((v8[2] | ((v8[1] | (v8[0] << 8)) << 8)) << 8)) & 0xFFFFFF) != (v1 != 0 ? 0xFFFFFF : 0) )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v10,
      (__int64)"UwpAppsUseDarkThemeValue");
    v10[0] = (__int64)&PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::`vftable';
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::StartActivity((PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *)v10);
    LOBYTE(v7) = -1;
    BYTE1(v7) = -(v1 != 0);
    BYTE2(v7) = BYTE1(v7);
    HIBYTE(v7) = BYTE1(v7);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180369F08 + 48LL))(qword_180369F08, v7);
    v3 = v5;
    if ( v5 >= 0 )
    {
      SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated = 1;
      v7 = 3;
      v9[0] = &v7;
      SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
        &SystemSettings::Personalization::g_ColorSingleton,
        v9);
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x150,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)v5,
        v6);
    }
    if ( (v3 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEB,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)v3,
        v6);
      PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::~UwpAppsUseDarkThemeValue((PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *)v10);
      return v3;
    }
    LOBYTE(v6) = v1 == 0;
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::UwpAppsUseDarkTheme<bool>(v10, &v6);
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v10,
      0);
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::~UwpAppsUseDarkThemeValue((PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *)v10);
  }
  return 0LL;
}
