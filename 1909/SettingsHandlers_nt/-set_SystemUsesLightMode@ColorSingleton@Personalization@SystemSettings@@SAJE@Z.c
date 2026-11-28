/*
 * XREFs of ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18006A828
 * Callers:
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800677B0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18015A510 (-SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800651EC (--1-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderTy_ea_1800651EC.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180065348 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflect.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800664A4 (-reset@-$shared_object@V-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorT_ea_1800664A4.c)
 *     ??$SystemModeChanged@AEAE@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXAEAE@Z @ 0x180069DE8 (--$SystemModeChanged@AEAE@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXAEAE@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180069EB8 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_.c)
 *     ?StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180069FA0 (-StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006A108 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorT.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18011ACE4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x180177D80 (-SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(char a1)
{
  HKEY v2; // rcx
  int v3; // eax
  int v4; // eax
  int v5; // ebx
  int v7; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-D0h] BYREF
  void **v10; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v11[48]; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v12[62]; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v13; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v9[1] = -2LL;
  LOBYTE(v8) = a1;
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v10);
  v10 = &PersonalizeSettingsTelemetry::SystemModeChangedActivity::`vftable';
  PersonalizeSettingsTelemetry::SystemModeChangedActivity::StartActivity((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)&v10);
  if ( a1 )
  {
    v3 = SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
           v2,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           L"ColorPrevalence",
           0);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        262LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)v3);
  }
  LOBYTE(v7) = -1;
  BYTE1(v7) = -(a1 != 0);
  BYTE2(v7) = BYTE1(v7);
  HIBYTE(v7) = BYTE1(v7);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180369F08 + 56LL))(
         qword_180369F08,
         (unsigned int)v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = 4;
    v9[0] = &v7;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      &SystemSettings::Personalization::g_ColorSingleton,
      v9);
    v7 = 3;
    v9[0] = &v7;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      &SystemSettings::Personalization::g_ColorSingleton,
      v9);
    SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated = 1;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v4,
      v7);
  }
  if ( v5 >= 0 )
    PersonalizeSettingsTelemetry::SystemModeChangedActivity::SystemModeChanged<unsigned char &>((__int64)&v10, &v8);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v10);
  v10 = &PersonalizeSettingsTelemetry::SystemModeChangedActivity::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v10);
  wil::details::shared_object<wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v13);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(v12);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v11);
  return (unsigned int)v5;
}
