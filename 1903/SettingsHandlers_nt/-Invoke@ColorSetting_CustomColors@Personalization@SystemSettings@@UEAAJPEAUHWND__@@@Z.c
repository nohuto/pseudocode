/*
 * XREFs of ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801587C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064AB8 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180065CBC (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DCE64 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ??1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015627C (--1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?ChooseFromPicker@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXJK@Z @ 0x180156920 (-ChooseFromPicker@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXJK@Z.c)
 *     ?LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180158AAC (-LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ?StartActivity@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180159990 (-StartActivity@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180176B78 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180176BD8 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x180176EDC (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::Invoke(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        HWND a2)
{
  __int64 v3; // rcx
  int Color; // eax
  unsigned int v5; // ebx
  SystemSettings::Personalization::ColorSingleton *v6; // rcx
  int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v11; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v12[4]; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int *v13[3]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v13[1] = (unsigned int *)-2LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"CustomColorPickerActivity");
  v14[0] = (__int64)&PersonalizeSettingsTelemetry::CustomColorPickerActivity::`vftable';
  PersonalizeSettingsTelemetry::CustomColorPickerActivity::StartActivity((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v14);
  if ( *((_DWORD *)this + 63) == 195948557 )
  {
LABEL_7:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v14,
      0);
    v5 = 0;
    goto LABEL_8;
  }
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(v3, 3LL, v12);
  v5 = Color;
  if ( Color >= 0 )
  {
    v6 = (SystemSettings::Personalization::ColorSingleton *)(v12[1] | (v12[3] << 16) | (v12[2] << 8));
    v7 = *((_DWORD *)this + 63);
    if ( (_DWORD)v6 != v7 )
    {
      LOBYTE(v11) = -1;
      BYTE1(v11) = v7;
      BYTE2(v11) = *((_BYTE *)this + 253);
      HIBYTE(v11) = BYTE2(v7);
      SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v6);
      v9 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v8, v11);
      PersonalizeSettingsTelemetry::CustomColorPickerActivity::ChooseFromPicker(
        (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v14,
        v9,
        *((_DWORD *)this + 63));
      v11 = 2;
      v13[0] = &v11;
      SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
        (__int64)&SystemSettings::Personalization::g_ColorSingleton,
        v13);
      if ( *((_DWORD *)this + 64) )
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::LowContrastColorCommitted(
          (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v14,
          *((_DWORD *)this + 63));
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    419LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)Color);
LABEL_8:
  PersonalizeSettingsTelemetry::CustomColorPickerActivity::~CustomColorPickerActivity((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v14);
  return v5;
}
