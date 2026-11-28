/*
 * XREFs of ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18014D940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064F00 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180065504 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006605C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z @ 0x180148218 (--$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z.c)
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x180148374 (--$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@.c)
 *     ??1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180149710 (--1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18014E8AC (-StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1801520B8 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180173F10 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z @ 0x180174B9C (-UpdateRegistry@Personalization@SystemSettings@@YAJK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r15
  unsigned int v4; // edi
  unsigned __int64 v5; // rsi
  unsigned __int64 i; // r14
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  int v9; // ebx
  const WCHAR *v10; // rax
  enum BackgroundType *v11; // rdx
  unsigned int v12; // edx
  int updated; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int *v18[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v18[1] = (unsigned int *)-2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"BackgroundChooseBackgroundSetValue");
  v19[0] = (__int64)&PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v19,
    StringRawBuffer);
  v4 = 0;
  v5 = 0LL;
  for ( i = 0LL; i < 3; ++i )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_180364658[i],
                           &string,
                           v7);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        285LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      goto LABEL_16;
    }
    v10 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v10, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
      v5 = i;
    WindowsDeleteString(string);
  }
  if ( ThemeSettingsTelemetry::IsEnabled() )
  {
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
      (SystemSettings::Personalization *)&string,
      v11);
    if ( (unsigned int)string <= 2 )
      ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
        (LPCWSTR *)&off_180364658[v5],
        (LPCWSTR *)&off_180364658[(int)string]);
  }
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::BackgroundTypeEvent<unsigned short const * &>(
    (__int64)v19,
    (LPCWSTR *)&off_180364658[v5]);
  updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v5, v12);
  v9 = updated;
  if ( updated >= 0 )
  {
    v9 = SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(this, v5);
    byte_180369E30 = 1;
    LODWORD(string) = 0;
    v18[0] = (unsigned int *)&string;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      (__int64)&SystemSettings::Personalization::g_BackgroundSingleton,
      v18);
    if ( v9 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v19,
        0);
      goto LABEL_17;
    }
    v14 = (unsigned int)v9;
    v15 = 311LL;
  }
  else
  {
    v14 = (unsigned int)updated;
    v15 = 305LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v14);
LABEL_16:
  v4 = v9;
LABEL_17:
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue::~BackgroundChooseBackgroundSetValue((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetValue *)v19);
  return v4;
}
