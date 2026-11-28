/*
 * XREFs of ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180130760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180105008 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010A7C8 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010ACC4 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18012E0F4 (-StartActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18012E21C (-RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18013DE0C (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeRevertToCustom::Invoke(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        HWND a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+50h] [rbp-B0h]
  int *v9; // [rsp+58h] [rbp-A8h]
  int *v10; // [rsp+60h] [rbp-A0h]
  int v11; // [rsp+68h] [rbp-98h] BYREF
  char v12; // [rsp+6Ch] [rbp-94h]
  int v13; // [rsp+90h] [rbp-70h] BYREF
  const char *v14; // [rsp+98h] [rbp-68h]
  __int64 v15; // [rsp+A0h] [rbp-60h]
  char v16; // [rsp+A8h] [rbp-58h]
  int v17; // [rsp+B0h] [rbp-50h]
  int v18; // [rsp+B4h] [rbp-4Ch]
  _BYTE v19[144]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v20; // [rsp+148h] [rbp+48h]
  __int128 v21; // [rsp+150h] [rbp+50h]
  __int64 v22; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v7[1] = 0LL;
  v7[2] = v7;
  v7[3] = 0LL;
  v8 = 0;
  v9 = &v13;
  v10 = &v11;
  v11 = 0;
  v12 = 0;
  v16 = 0;
  v13 = 0;
  v14 = "RevertToCustomThemeActivity";
  v15 = 0LL;
  v17 = 1;
  v18 = 0;
  v20 = 0LL;
  memset_0(v19, 0, sizeof(v19));
  v21 = 0LL;
  v22 = 0LL;
  v7[0] = &ThemeSettingsTelemetry::RevertToCustomThemeActivity::`vftable';
  ThemeSettingsTelemetry::RevertToCustomThemeActivity::StartActivity((ThemeSettingsTelemetry::RevertToCustomThemeActivity *)v7);
  v4 = SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(v3, *((_DWORD *)this + 62));
  v5 = v4;
  if ( v4 >= 0 )
  {
    ThemeSettingsTelemetry::RevertToCustomThemeActivity::RevertToCustomTheme((ThemeSettingsTelemetry::RevertToCustomThemeActivity *)v7);
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v7,
      0);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x281,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v4);
  }
  v7[0] = &ThemeSettingsTelemetry::RevertToCustomThemeActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v7);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v7);
  return v5;
}
