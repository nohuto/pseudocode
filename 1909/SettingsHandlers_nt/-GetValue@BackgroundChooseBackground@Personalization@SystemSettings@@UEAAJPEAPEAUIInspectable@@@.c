/*
 * XREFs of ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014B700
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064F00 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006605C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AFABC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x180148374 (--$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@.c)
 *     ??1BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801496B8 (--1BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18014E6BC (-StartActivity@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180173F10 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180173FB0 (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z @ 0x180174B9C (-UpdateRegistry@Personalization@SystemSettings@@YAJK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::GetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        struct IInspectable **a2)
{
  enum BackgroundType *v3; // rdx
  enum BackgroundType *v4; // rdx
  unsigned int v5; // edx
  __int64 v6; // rbx
  int updated; // eax
  SystemSettings::DataModel **v8; // rdi
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v15[3]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v16[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v15[1] = -2LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"BackgroundChooseBackgroundGetValue");
  v16[0] = (__int64)&PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue *)v16);
  *a2 = 0LL;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&string, v3);
  SystemSettings::Personalization::GetCurrentBackgroundTypeValidated((SystemSettings::Personalization *)v15, v4);
  v6 = SLODWORD(v15[0]);
  if ( (_DWORD)string != LODWORD(v15[0]) )
  {
    updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)LODWORD(v15[0]), v5);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        260LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)updated);
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = (SystemSettings::DataModel **)&off_180364658[v6];
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v8, &string, v9);
  v11 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
    v11 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::BackgroundTypeEvent<unsigned short const * &>(
        (__int64)v16,
        (LPCWSTR *)v8);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v16,
        0);
      v11 = 0;
      goto LABEL_10;
    }
    v12 = 265LL;
  }
  else
  {
    v12 = 264LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_10:
  WindowsDeleteString(string);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::~BackgroundChooseBackgroundGetValue((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue *)v16);
  return v11;
}
