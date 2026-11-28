/*
 * XREFs of ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014B020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064A10 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180065B6C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800E16BC (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z @ 0x18014769C (--$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z.c)
 *     ??1BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180148A6C (--1BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18014E068 (-StartActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x1801730B4 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18017359C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x1802248B0 (-GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::GetValue(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct IInspectable **a2)
{
  int BackgroundColorChoices; // eax
  unsigned int v4; // ebx
  int BackgroundColor; // eax
  __int64 v6; // rdx
  signed int v7; // ecx
  int v8; // edx
  int *v9; // rdx
  int v11; // [rsp+28h] [rbp-E0h] BYREF
  signed int v12; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int v13[2]; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15[40]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v16[24]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  ppv[1] = (LPVOID)-2LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"BackgroundColorGetValue");
  v15[0] = (__int64)&PersonalizeSettingsTelemetry::BackgroundColorGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundColorGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundColorGetValue *)v15);
  v11 = 24;
  BackgroundColorChoices = AccentColors::GetBackgroundColorChoices(&v11, v16);
  v4 = BackgroundColorChoices;
  if ( BackgroundColorChoices >= 0 )
  {
    ppv[0] = 0LL;
    BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
    v4 = BackgroundColor;
    if ( BackgroundColor >= 0 )
    {
      BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                          (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
                          v13);
      v4 = BackgroundColor;
      if ( BackgroundColor >= 0 )
      {
        BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(0, a2);
        v4 = BackgroundColor;
        if ( BackgroundColor >= 0 )
        {
          v7 = 0;
          v12 = 0;
          if ( v11 <= 0 )
          {
LABEL_13:
            BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(v11, a2);
            v4 = BackgroundColor;
            if ( BackgroundColor < 0 )
            {
              v6 = 1312LL;
              goto LABEL_15;
            }
            v9 = &v11;
          }
          else
          {
            v8 = 0;
            while ( v16[v8] != v13[0] )
            {
              v7 = v8 + 1;
              v12 = v7;
              ++v8;
              if ( v7 >= v11 )
                goto LABEL_13;
            }
            BackgroundColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(v7, a2);
            v4 = BackgroundColor;
            if ( BackgroundColor < 0 )
            {
              v6 = 1303LL;
              goto LABEL_15;
            }
            v9 = &v12;
          }
          PersonalizeSettingsTelemetry::ColorGetValue::ColorIndex<int &>((__int64)v15, v9);
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v15,
            0);
          v4 = 0;
          goto LABEL_21;
        }
        v6 = 1297LL;
      }
      else
      {
        v6 = 1295LL;
      }
    }
    else
    {
      v6 = 1294LL;
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)BackgroundColor);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1289LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)BackgroundColorChoices);
LABEL_22:
  PersonalizeSettingsTelemetry::BackgroundColorGetValue::~BackgroundColorGetValue((PersonalizeSettingsTelemetry::BackgroundColorGetValue *)v15);
  return v4;
}
