/*
 * XREFs of ?GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801536C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064F00 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006605C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AFABC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$BackgroundHistoryIsEnabled@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z @ 0x180152FE8 (--$BackgroundHistoryIsEnabled@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??1BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180153308 (--1BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180153D08 (-StartActivity@BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180173F10 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B0D40 (-GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::GetNamedValue(
        SystemSettings::Personalization::BackgroundHistory *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v7; // r8
  enum BackgroundType *v8; // rdx
  const unsigned __int16 *v9; // r8
  int Boolean; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  HSTRING v15; // rbx
  __int64 v16; // rdx
  unsigned __int8 v18[8]; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string[3]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v20[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  string[1] = (HSTRING)-2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"BackgroundHistoryGetNamedValue");
  v20[0] = (__int64)&PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue *)v20,
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180296118, v7) )
  {
    LODWORD(string[0]) = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)string, v8);
    v18[0] = LODWORD(string[0]) == 0;
    PersonalizeSettingsTelemetry::BackgroundHistoryIsEnabled<bool &>((__int64)v18);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v18[0], a3);
    v11 = Boolean;
    if ( Boolean < 0 )
    {
      v12 = 129LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
        (const char *)(unsigned int)Boolean);
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F46C8, v9) )
  {
    Boolean = CImageWithHistorySetting::GetNamedValue(this, (HSTRING)a2, a3);
    v11 = Boolean;
    if ( Boolean < 0 )
    {
      v12 = 140LL;
      goto LABEL_15;
    }
    goto LABEL_11;
  }
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_History_Title",
                         string,
                         v13);
  v11 = ResourceStringById;
  v15 = string[0];
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string[0], a3);
    v11 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      WindowsDeleteString(v15);
LABEL_11:
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v20,
        0);
      v11 = 0;
      goto LABEL_12;
    }
    v16 = 136LL;
  }
  else
  {
    v16 = 135LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
    (const char *)(unsigned int)ResourceStringById);
  WindowsDeleteString(v15);
LABEL_12:
  PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::~BackgroundHistoryGetNamedValue((PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue *)v20);
  return v11;
}
