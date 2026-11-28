/*
 * XREFs of ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180066C90
 * Callers:
 *     <none>
 * Callees:
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18006A048 (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18006A0AC (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AF644 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::GetValue(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        struct IInspectable **a2)
{
  bool v3; // bl
  bool v4; // al
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  HSTRING *v9; // r8
  HSTRING *v10; // r8
  HSTRING v11; // rbx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  string = 0LL;
  v3 = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode() != 0;
  v4 = SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode() != 0;
  if ( v3 )
  {
    if ( v4 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                             &string,
                             v5);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 201LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
          (const char *)(unsigned int)ResourceStringById,
          -2);
        v11 = string;
        goto LABEL_14;
      }
      goto LABEL_11;
    }
LABEL_8:
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Custom",
                           &string,
                           v10);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 209LL;
      goto LABEL_10;
    }
    goto LABEL_11;
  }
  if ( v4 )
    goto LABEL_8;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Dark",
                         &string,
                         v9);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v8 = 205LL;
    goto LABEL_10;
  }
LABEL_11:
  v11 = string;
  v12 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
  v7 = v12;
  if ( v12 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)v12,
      -2);
LABEL_14:
  WindowsDeleteString(v11);
  return v7;
}
