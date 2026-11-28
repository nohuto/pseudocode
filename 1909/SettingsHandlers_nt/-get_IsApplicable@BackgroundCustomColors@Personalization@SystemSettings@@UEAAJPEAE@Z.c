/*
 * XREFs of ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180152BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18014CA94 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@wil@@C.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180173F10 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18017410C (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801743CC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180174558 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundCustomColors::get_IsApplicable(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  enum BackgroundType *v4; // rdx
  unsigned __int8 v5; // di
  bool *v6; // rdx
  int IsWallpaperEnabled; // eax
  unsigned int v8; // ebx
  int Position; // eax
  __int64 v10; // rdx
  int v12; // [rsp+20h] [rbp-20h] BYREF
  LPVOID ppv[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v15; // [rsp+70h] [rbp+30h] BYREF
  int v16; // [rsp+78h] [rbp+38h] BYREF

  ppv[1] = (LPVOID)-2LL;
  wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v12, v4);
  v5 = 1;
  v15 = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v15, v6);
  v8 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    ppv[0] = 0LL;
    Position = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
    v8 = Position;
    if ( Position >= 0 )
    {
      v16 = 3;
      Position = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                   (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
                   (enum DESKTOP_WALLPAPER_POSITION *)&v16);
      v8 = Position;
      if ( Position >= 0 )
      {
        if ( (!v15 || v12 != 1) && v16 != 3 && v16 )
          v5 = 0;
        *a2 = v5;
        v8 = 0;
        goto LABEL_14;
      }
      v10 = 755LL;
    }
    else
    {
      v10 = 753LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)Position);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    return v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    750LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)IsWallpaperEnabled);
  return v8;
}
