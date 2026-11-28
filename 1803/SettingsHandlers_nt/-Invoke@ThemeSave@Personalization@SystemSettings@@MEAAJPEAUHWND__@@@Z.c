/*
 * XREFs of ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18019CEE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180174A74 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017B85C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ThemeSaveActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18019B56C (--1ThemeSaveActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?SaveTheme@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x18019D25C (-SaveTheme@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?StartActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18019D60C (-StartActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x1801A7308 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x1801A7720 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 *     ?SaveTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x1801A94C0 (-SaveTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeSave::Invoke(const unsigned __int16 **this, HWND a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rcx
  SystemSettings::Personalization::ThemeHelper *v4; // rcx
  SystemSettings::Personalization::ThemeHelper *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v9[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  int v11; // [rsp+48h] [rbp-C0h]
  unsigned int v12; // [rsp+4Ch] [rbp-BCh]
  bool v13[8]; // [rsp+50h] [rbp-B8h]
  __int64 v14; // [rsp+58h] [rbp-B0h]
  _QWORD v15[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v14 = -2LL;
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"ThemeSaveActivity");
  v15[0] = &ThemeSettingsTelemetry::ThemeSaveActivity::`vftable';
  ThemeSettingsTelemetry::ThemeSaveActivity::StartActivity((ThemeSettingsTelemetry::ThemeSaveActivity *)v15);
  SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(v3, v9);
  pv = 0LL;
  SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
    v4,
    v9[0],
    (struct SystemSettings::Personalization::TelemetryDetails *)&pv);
  ThemeSettingsTelemetry::ThemeSaveActivity::SaveTheme(
    (ThemeSettingsTelemetry::ThemeSaveActivity *)v15,
    this[32],
    v11,
    v12,
    v13[0],
    v13[1]);
  v6 = SystemSettings::Personalization::ThemeHelper::SaveTheme(v5, this[32]);
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v15,
      0);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      578LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( pv )
    CoTaskMemFree(pv);
  ThemeSettingsTelemetry::ThemeSaveActivity::~ThemeSaveActivity((ThemeSettingsTelemetry::ThemeSaveActivity *)v15);
  return v7;
}
