/*
 * XREFs of ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18019A290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180171254 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180178598 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801986E0 (--1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18019A698 (-RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18019AA2C (-StartActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1801A7538 (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeRevertToCustom::Invoke(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        HWND a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"RevertToCustomThemeActivity");
  v7[0] = &ThemeSettingsTelemetry::RevertToCustomThemeActivity::`vftable';
  ThemeSettingsTelemetry::RevertToCustomThemeActivity::StartActivity((ThemeSettingsTelemetry::RevertToCustomThemeActivity *)v7);
  v4 = SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(v3, *((_DWORD *)this + 62));
  v5 = v4;
  if ( v4 >= 0 )
  {
    ThemeSettingsTelemetry::RevertToCustomThemeActivity::RevertToCustomTheme((ThemeSettingsTelemetry::RevertToCustomThemeActivity *)v7);
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v7,
      0);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      641LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v4);
  }
  ThemeSettingsTelemetry::RevertToCustomThemeActivity::~RevertToCustomThemeActivity((ThemeSettingsTelemetry::RevertToCustomThemeActivity *)v7);
  return v5;
}
