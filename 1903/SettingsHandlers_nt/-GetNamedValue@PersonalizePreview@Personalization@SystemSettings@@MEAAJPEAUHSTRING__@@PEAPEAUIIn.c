/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016C0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F7F0 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF018 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AF644 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800AF700 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BA744 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800D8AD0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180157378 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x18016BFAC (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z @ 0x18016CD3C (-IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18016CD6C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x18016D2B0 (-_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x1801730B4 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801730E0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801732DC (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180173360 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801736C0 (-IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x180176BF4 (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 *     ?get_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x180177390 (-get_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue(
        SystemSettings::Personalization::PersonalizePreview *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  enum BackgroundType *v7; // rdx
  const unsigned __int16 *v8; // r8
  int Wallpaper; // eax
  unsigned int v10; // r8d
  int IsWallpaperDisabledDueToEaseOfAccess; // edi
  __int64 v12; // rdx
  unsigned int v14; // r8d
  int v15; // eax
  int UInt32; // ebx
  bool *v17; // rdx
  const unsigned __int16 *v18; // r8
  __int64 v19; // rdx
  unsigned int v20; // ecx
  __int64 v21; // rdx
  const unsigned __int16 *v22; // r8
  bool *v23; // rdx
  const unsigned __int16 *v24; // r8
  bool *v25; // rdx
  const unsigned __int16 *v26; // r8
  HSTRING *v27; // r8
  int ResourceStringById; // eax
  __int64 v29; // rdx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v31; // r8d
  const unsigned __int16 *v32; // r8
  int IsColorPrevalence; // eax
  TabletModeHelpers *v34; // rcx
  bool v35; // zf
  unsigned int v36; // eax
  unsigned int Color; // eax
  HKEY v38; // rcx
  const unsigned __int16 *v39; // r8
  int RegBoolean; // eax
  double v41; // xmm0_8
  const unsigned __int16 *v42; // r8
  int v43; // eax
  unsigned int v44; // eax
  HKEY v45; // rcx
  const unsigned __int16 *v46; // r8
  int v47; // eax
  double v48; // xmm0_8
  const unsigned __int16 *v49; // r8
  int v50; // eax
  unsigned int v51; // eax
  const unsigned __int16 *v52; // r8
  unsigned int v53; // eax
  const unsigned __int16 *v54; // r8
  unsigned int v55; // eax
  const unsigned __int16 *v56; // r8
  unsigned int v57; // eax
  const unsigned __int16 *v58; // r8
  unsigned int v59; // eax
  SystemSettings::Personalization::PersonalizePreview *v60; // rcx
  const unsigned __int16 *v61; // r8
  unsigned int TitlebarColor; // eax
  SystemSettings::Personalization::PersonalizePreview *v63; // rcx
  const unsigned __int16 *v64; // r8
  unsigned int v65; // eax
  unsigned int v66; // ecx
  unsigned int v67; // eax
  const unsigned __int16 *v68; // r8
  unsigned int v69; // r8d
  const unsigned __int16 *v70; // r8
  const unsigned __int16 *v71; // r8
  const unsigned __int16 *v72; // r8
  HSTRING *v73; // r8
  const unsigned __int16 *v74; // r8
  const unsigned __int16 *v75; // rax
  unsigned int v76; // r8d
  const unsigned __int16 *v77; // rcx
  unsigned __int16 *v78; // [rsp+28h] [rbp-18h] BYREF
  __int64 v79; // [rsp+30h] [rbp-10h]
  __int64 v80; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HSTRING string; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v83; // [rsp+78h] [rbp+38h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297F18, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297E68, v8) )
    {
      LOBYTE(string) = 0;
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                                               (SystemSettings::Personalization *)&string,
                                               v17);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v19 = 217LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)IsWallpaperDisabledDueToEaseOfAccess);
        return (unsigned int)IsWallpaperDisabledDueToEaseOfAccess;
      }
      if ( (_BYTE)string )
      {
        v20 = 0;
        v83 = 0;
      }
      else
      {
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                                                 (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                                                 &v83);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v19 = 226LL;
          goto LABEL_20;
        }
        v20 = v83;
      }
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v20, a3);
      if ( UInt32 >= 0 )
        return 0LL;
      v21 = 228LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)UInt32);
      return (unsigned int)UInt32;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297EA0, v18) )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                               (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                                               (enum DESKTOP_WALLPAPER_POSITION *)&v83);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v19 = 233LL;
        goto LABEL_20;
      }
      if ( v83 == 1 )
      {
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 237LL;
      }
      else
      {
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsPreviewVisible(
                                                 (SystemSettings::Personalization *)&string,
                                                 v23);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v19 = 242LL;
          goto LABEL_20;
        }
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean((char)string, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 243LL;
      }
      goto LABEL_28;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297ED0, v22) )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                               (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                                               (enum DESKTOP_WALLPAPER_POSITION *)&v83);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v19 = 249LL;
        goto LABEL_20;
      }
      if ( v83 == 1 )
      {
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsPreviewVisible(
                                                 (SystemSettings::Personalization *)&string,
                                                 v25);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v19 = 258LL;
          goto LABEL_20;
        }
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean((char)string, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 259LL;
      }
      else
      {
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 253LL;
      }
      goto LABEL_28;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180298108, v24) )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePreviewDescription",
                             &string,
                             v27);
      IsWallpaperDisabledDueToEaseOfAccess = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v29 = 265LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)ResourceStringById);
        SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&string);
        return (unsigned int)IsWallpaperDisabledDueToEaseOfAccess;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3, v31);
      IsWallpaperDisabledDueToEaseOfAccess = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v29 = 266LL;
        goto LABEL_54;
      }
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297E28, v26) )
      {
        LOBYTE(string) = 0;
        IsColorPrevalence = SystemSettings::Personalization::ColorSingleton::get_IsColorPrevalence((unsigned __int8 *)&string);
        if ( IsColorPrevalence < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            273LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)IsColorPrevalence);
        if ( !(_BYTE)string || (v35 = !TabletModeHelpers::IsTabletMode(v34), v36 = 6, !v35) )
          v36 = 215;
        Color = CImmersiveColor::GetColor(v36);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(Color, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 277LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297E48, v32) )
      {
        LOBYTE(string) = 0;
        RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                       v38,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                       L"EnableTransparency",
                       (unsigned __int8 *)&string);
        if ( RegBoolean < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            283LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)RegBoolean);
        if ( (_BYTE)string )
          v41 = DOUBLE_0_95;
        else
          v41 = DOUBLE_1_0;
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v41, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 285LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180298008, v39) )
      {
        LOBYTE(string) = 0;
        v43 = SystemSettings::Personalization::ColorSingleton::get_IsColorPrevalence((unsigned __int8 *)&string);
        if ( v43 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            291LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v43);
        v44 = CImmersiveColor::GetColor((_BYTE)string != 0 ? 5 : 215);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v44, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 295LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180298020, v42) )
      {
        LOBYTE(string) = 0;
        v47 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v45,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"EnableTransparency",
                (unsigned __int8 *)&string);
        if ( v47 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            301LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v47);
        if ( (_BYTE)string )
          v48 = DOUBLE_0_85;
        else
          v48 = DOUBLE_1_0;
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v48, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 304LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297FD0, v46) )
      {
        LOBYTE(string) = 0;
        v50 = SystemSettings::Personalization::ColorSingleton::get_IsColorPrevalence((unsigned __int8 *)&string);
        if ( v50 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            310LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v50);
        v51 = CImmersiveColor::GetColor((_BYTE)string != 0 ? 255 : 8);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v51, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 314LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297FA0, v49) )
      {
        v53 = CImmersiveColor::GetColor(0xD2u);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v53, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 319LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297FF0, v52) )
      {
        v55 = CImmersiveColor::GetColor(4u);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v55, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 324LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297F88, v54) )
      {
        v57 = CImmersiveColor::GetColor(4u);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v57, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 329LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802981D0, v56) )
      {
        v59 = CImmersiveColor::GetColor(0);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v59, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 334LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297F60, v58) )
      {
        TitlebarColor = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v60);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(TitlebarColor, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 338LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802981A0, v61) )
      {
        v65 = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v63);
        v66 = 321;
        if ( BYTE2(v65) + 5 * BYTE1(v65) + 2 * (unsigned int)(unsigned __int8)v65 <= 0x400 )
          v66 = 292;
        v67 = CImmersiveColor::GetColor(v66);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v67, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 347LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297E88, v64) )
      {
        LODWORD(string) = 0;
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                                 (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                                                 (enum DESKTOP_WALLPAPER_POSITION *)&string);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v19 = 352LL;
          goto LABEL_20;
        }
        if ( (_DWORD)string )
        {
          switch ( (_DWORD)string )
          {
            case 2:
              UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Fill", a3, v69);
              if ( UInt32 >= 0 )
                return 0LL;
              v21 = 360LL;
              break;
            case 3:
              UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Uniform", a3, v69);
              if ( UInt32 >= 0 )
                return 0LL;
              v21 = 364LL;
              break;
            case 4:
              UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(
                         (const WCHAR *)L"UniformToFill",
                         a3,
                         v69);
              if ( UInt32 >= 0 )
                return 0LL;
              v21 = 368LL;
              break;
            case 1:
              UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3, v69);
              if ( UInt32 >= 0 )
                return 0LL;
              v21 = 372LL;
              break;
            default:
              UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(
                         (const WCHAR *)L"UniformToFill",
                         a3,
                         v69);
              if ( UInt32 >= 0 )
                return 0LL;
              v21 = 376LL;
              break;
          }
        }
        else
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3, v69);
          if ( UInt32 >= 0 )
            return 0LL;
          v21 = 356LL;
        }
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297C90, v68) )
      {
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 381LL;
        goto LABEL_28;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180298258, v70) )
      {
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v21 = 385LL;
        goto LABEL_28;
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180298280, v71) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180298130, v72) )
        {
          v75 = L"Visible";
          if ( !byte_180369478 )
            v75 = L"Collapsed";
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v75, a3, (unsigned int)v74);
          if ( UInt32 >= 0 )
            return 0LL;
          v21 = 395LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180298168, v74) )
        {
          v77 = L"Collapsed";
          if ( !byte_180369478 )
            v77 = L"Visible";
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v77, a3, v76);
          if ( UInt32 >= 0 )
            return 0LL;
          v21 = 399LL;
        }
        else
        {
          UInt32 = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                     (__int64)this,
                     (__int64)a2,
                     a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v21 = 403LL;
        }
        goto LABEL_28;
      }
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePerview_SampleTextContent",
                             &string,
                             v73);
      IsWallpaperDisabledDueToEaseOfAccess = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v29 = 390LL;
        goto LABEL_54;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      IsWallpaperDisabledDueToEaseOfAccess = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v29 = 391LL;
        goto LABEL_54;
      }
    }
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&string);
    return 0LL;
  }
  LODWORD(string) = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&string, v7);
  if ( !(_DWORD)string )
  {
    v78 = 0LL;
    v79 = 0LL;
    v80 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v78);
    v79 = -1LL;
    v80 = -1LL;
    Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                  (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                  &v78);
    IsWallpaperDisabledDueToEaseOfAccess = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v12 = 200LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)Wallpaper);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v78);
      return (unsigned int)IsWallpaperDisabledDueToEaseOfAccess;
    }
    Wallpaper = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v78, a3, v10);
    IsWallpaperDisabledDueToEaseOfAccess = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v12 = 201LL;
      goto LABEL_7;
    }
    goto LABEL_15;
  }
  if ( (_DWORD)string == 2 )
  {
    v78 = 0LL;
    v79 = 0LL;
    v80 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v78);
    v79 = -1LL;
    v80 = -1LL;
    if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                &v78) < 0
      || (v15 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v78, a3, v14),
          UInt32 = v15,
          v15 >= 0) )
    {
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v78);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      210LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v78);
    return (unsigned int)UInt32;
  }
  return 0LL;
}
