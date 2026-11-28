/*
 * XREFs of ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801397B0
 * Callers:
 *     ?SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801115A0 (-SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801118C0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801047D8 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010AE04 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B2F4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180138BD4 (-StartActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??$UwpAppsUseDarkTheme@_N@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAX$$QEA_N@Z @ 0x18013A268 (--$UwpAppsUseDarkTheme@_N@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAX$$QEA_N@Z.c)
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x18013A3F8 (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(char a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  bool v6[4]; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v7; // [rsp+2Ch] [rbp-DCh] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+68h] [rbp-A0h]
  int *v12; // [rsp+70h] [rbp-98h]
  int *v13; // [rsp+78h] [rbp-90h]
  int v14; // [rsp+80h] [rbp-88h] BYREF
  char v15; // [rsp+84h] [rbp-84h]
  int v16; // [rsp+A8h] [rbp-60h] BYREF
  const char *v17; // [rsp+B0h] [rbp-58h]
  __int64 v18; // [rsp+B8h] [rbp-50h]
  char v19; // [rsp+C0h] [rbp-48h]
  int v20; // [rsp+C8h] [rbp-40h]
  int v21; // [rsp+CCh] [rbp-3Ch]
  _BYTE v22[144]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v23; // [rsp+160h] [rbp+58h]
  __int128 v24; // [rsp+168h] [rbp+60h]
  __int64 v25; // [rsp+178h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v9[1] = -2LL;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)qword_180395088 + 72LL))(
         qword_180395088,
         7LL,
         v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  if ( ((v8[3] | ((v8[2] | ((v8[1] | (v8[0] << 8)) << 8)) << 8)) & 0xFFFFFF) != (a1 != 0 ? 0xFFFFFF : 0) )
  {
    v10[0] = &wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    v10[1] = 0LL;
    v10[2] = v10;
    v10[3] = 0LL;
    LODWORD(v11) = 0;
    v12 = &v16;
    v13 = &v14;
    v14 = 0;
    v15 = 0;
    v19 = 0;
    v16 = 0;
    v17 = "UwpAppsUseDarkThemeValue";
    v18 = 0LL;
    v20 = 1;
    v21 = 0;
    v23 = 0LL;
    memset_0(v22, 0, sizeof(v22));
    v24 = 0LL;
    v25 = 0LL;
    v10[0] = &PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::`vftable';
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::StartActivity((PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *)v10);
    LOBYTE(v7) = -1;
    BYTE1(v7) = -(a1 != 0);
    BYTE2(v7) = BYTE1(v7);
    HIBYTE(v7) = BYTE1(v7);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180395088 + 48LL))(qword_180395088, v7);
    v3 = v5;
    if ( v5 >= 0 )
    {
      SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated = 1;
      v7 = 3;
      v9[0] = &v7;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
        &SystemSettings::Personalization::g_ColorSingleton,
        v9);
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x165,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)v5);
    }
    if ( (v3 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x100,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)v3);
      v10[0] = &PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::`vftable';
      wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v10);
      wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
      return v3;
    }
    v6[0] = a1 == 0;
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::UwpAppsUseDarkTheme<bool>(v10, v6);
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v10,
      0);
    v10[0] = &PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::`vftable';
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v10);
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
  }
  return 0LL;
}
