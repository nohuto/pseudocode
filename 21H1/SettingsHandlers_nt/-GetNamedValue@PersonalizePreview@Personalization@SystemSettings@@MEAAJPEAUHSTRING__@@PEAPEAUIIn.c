/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18012A360
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800180F0 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005B990 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x18012A1EC (-_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180132A98 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180133448 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x18013747C (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 *     ?get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x1801376A0 (-get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue(
        SystemSettings::Personalization::PersonalizePreview *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  enum BackgroundType *v7; // rdx
  int Wallpaper; // eax
  int PVStatics; // ebx
  __int64 v10; // rdx
  int String; // eax
  const WCHAR *v13; // rax
  ULONG v14; // esi
  __int64 v15; // rcx
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  __int64 v18; // rcx
  enum BackgroundType *v19; // rdx
  bool v20; // si
  __int64 v21; // rdx
  const WCHAR *v22; // rax
  __int64 v23; // rcx
  enum BackgroundType *v24; // rdx
  bool v25; // si
  __int64 v26; // rdx
  const WCHAR *v27; // rax
  HSTRING *v28; // r8
  int v29; // eax
  int v30; // esi
  HSTRING v31; // rbx
  __int64 v32; // rdx
  const WCHAR *v33; // rax
  const WCHAR *v34; // rax
  HKEY v35; // rcx
  int v36; // eax
  NTSTATUS v37; // eax
  signed int v38; // eax
  unsigned __int64 v39; // r9
  unsigned int v40; // esi
  unsigned int v41; // esi
  const WCHAR *v42; // rax
  int IsTransparencyEnabled; // eax
  __int64 v44; // rdx
  const WCHAR *v45; // rax
  HKEY v46; // rcx
  int RegBoolean; // eax
  unsigned int v48; // ebx
  unsigned int ColorFromPreference; // esi
  const WCHAR *v50; // rax
  int v51; // eax
  __int64 v52; // rdx
  const WCHAR *v53; // rax
  HKEY v54; // rcx
  int v55; // eax
  int v56; // ebx
  unsigned int v57; // esi
  const WCHAR *v58; // rax
  unsigned int v59; // esi
  const WCHAR *v60; // rax
  unsigned int v61; // esi
  const WCHAR *v62; // rax
  unsigned int v63; // esi
  const WCHAR *v64; // rax
  unsigned int v65; // esi
  const WCHAR *v66; // rax
  SystemSettings::Personalization::PersonalizePreview *v67; // rcx
  unsigned int TitlebarColor; // esi
  const WCHAR *v69; // rax
  SystemSettings::Personalization::PersonalizePreview *v70; // rcx
  int v71; // ebx
  __int64 v72; // rdx
  unsigned int v73; // esi
  const WCHAR *v74; // rax
  __int64 v75; // rcx
  const WCHAR *v76; // rax
  const WCHAR *v77; // rax
  const WCHAR *v78; // rax
  HSTRING *v79; // r8
  int ResourceStringById; // eax
  unsigned __int64 v81; // r9
  __int64 v82; // rdx
  const WCHAR *v83; // rax
  const unsigned __int16 *v84; // rax
  const WCHAR *v85; // rax
  const unsigned __int16 *v86; // rcx
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v88; // [rsp+40h] [rbp-20h]
  __int64 v89; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HSTRING pvParam; // [rsp+A0h] [rbp+40h] BYREF
  ULONG ChangeStamp; // [rsp+A8h] [rbp+48h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PreviewImagePath", -1, 0) == 2 )
  {
    LODWORD(pvParam) = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
      (SystemSettings::Personalization *)&pvParam,
      v7);
    if ( !(_DWORD)pvParam )
    {
      pv = 0LL;
      v88 = -1LL;
      v89 = -1LL;
      Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                    (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                    (unsigned __int16 **)&pv);
      PVStatics = Wallpaper;
      if ( Wallpaper < 0 )
      {
        v10 = 200LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)Wallpaper);
        goto LABEL_8;
      }
      Wallpaper = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
      PVStatics = Wallpaper;
      if ( Wallpaper < 0 )
      {
        v10 = 201LL;
        goto LABEL_7;
      }
      goto LABEL_16;
    }
    if ( (_DWORD)pvParam == 2 )
    {
      pv = 0LL;
      v88 = -1LL;
      v89 = -1LL;
      if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                  (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                  (unsigned __int16 **)&pv) >= 0 )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3);
        PVStatics = String;
        if ( String < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD2,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)String);
LABEL_8:
          if ( pv )
            CoTaskMemFree(pv);
          return (unsigned int)PVStatics;
        }
      }
LABEL_16:
      if ( pv )
        CoTaskMemFree(pv);
    }
    return 0LL;
  }
  v13 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"BackgroundColor", -1, 0) == 2 )
  {
    LODWORD(pvParam) = 0;
    SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
    if ( (_DWORD)pvParam )
    {
      v14 = 0;
      ChangeStamp = 0;
    }
    else
    {
      PVStatics = -2147467259;
      v15 = *((_QWORD *)this + 38);
      if ( !v15
        || (PVStatics = (*(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v15 + 72LL))(v15, &ChangeStamp),
            PVStatics < 0) )
      {
        v16 = 226LL;
        goto LABEL_31;
      }
      v14 = ChangeStamp;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v14,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics >= 0 )
      return 0LL;
    v16 = 228LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)PVStatics);
    return (unsigned int)PVStatics;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"PreviewImageVisibility", -1, 0) == 2 )
  {
    PVStatics = -2147467259;
    v18 = *((_QWORD *)this + 38);
    if ( v18
      && (PVStatics = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 88LL))(v18, &pvParam),
          PVStatics >= 0) )
    {
      if ( (_DWORD)pvParam == 1 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            0LL,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 237LL;
      }
      else
      {
        SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
          (SystemSettings::Personalization *)&ChangeStamp,
          v19);
        v20 = ChangeStamp != 1;
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v21) = v20,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v21,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 243LL;
      }
    }
    else
    {
      v16 = 233LL;
    }
    goto LABEL_31;
  }
  v22 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v22, -1, L"PreviewImageTileVisibility", -1, 0) == 2 )
  {
    PVStatics = -2147467259;
    v23 = *((_QWORD *)this + 38);
    if ( v23
      && (PVStatics = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 88LL))(v23, &pvParam),
          PVStatics >= 0) )
    {
      if ( (_DWORD)pvParam == 1 )
      {
        SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
          (SystemSettings::Personalization *)&ChangeStamp,
          v24);
        v25 = ChangeStamp != 1;
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v26) = v25,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v26,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 259LL;
      }
      else
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            0LL,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 253LL;
      }
    }
    else
    {
      v16 = 249LL;
    }
    goto LABEL_31;
  }
  v27 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v27, -1, L"PreviewDescription", -1, 0) != 2 )
  {
    v34 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v34, -1, L"TaskbarColor", -1, 0) != 2 )
    {
      v42 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v42, -1, L"TaskbarOpacity", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        IsTransparencyEnabled = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled((unsigned __int8 *)&pvParam);
        if ( IsTransparencyEnabled < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x11B,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)IsTransparencyEnabled);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 120LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v44,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 285LL;
        goto LABEL_31;
      }
      v45 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v45, -1, L"StartColor", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                       v46,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                       L"ColorPrevalence",
                       (unsigned __int8 *)&pvParam);
        if ( RegBoolean < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x123,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)RegBoolean);
        v48 = (_BYTE)pvParam != 0 ? 0xFFFFFF2E : 0;
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        ColorFromPreference = GetColorFromPreference(&pvParam, v48 + 215, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            ColorFromPreference,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 295LL;
        goto LABEL_31;
      }
      v50 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v50, -1, L"StartOpacity", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        v51 = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled((unsigned __int8 *)&pvParam);
        if ( v51 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x12D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v51);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 120LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v52,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 304LL;
        goto LABEL_31;
      }
      v53 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v53, -1, L"StartTextColor", -1, 0) == 2 )
      {
        LOBYTE(pvParam) = 0;
        v55 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v54,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"ColorPrevalence",
                (unsigned __int8 *)&pvParam);
        if ( v55 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x136,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v55);
        v56 = (_BYTE)pvParam != 0 ? 0xF7 : 0;
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v57 = GetColorFromPreference(&pvParam, (unsigned int)(v56 + 8), 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v57,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 314LL;
        goto LABEL_31;
      }
      v58 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v58, -1, L"WindowBackgroundColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v59 = GetColorFromPreference(&pvParam, 210LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v59,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 319LL;
        goto LABEL_31;
      }
      v60 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v60, -1, L"WindowColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v61 = GetColorFromPreference(&pvParam, 4LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v61,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 324LL;
        goto LABEL_31;
      }
      v62 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v62, -1, L"TileColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v63 = GetColorFromPreference(&pvParam, 4LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v63,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 329LL;
        goto LABEL_31;
      }
      v64 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v64, -1, L"WindowTextColor", -1, 0) == 2 )
      {
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v65 = GetColorFromPreference(&pvParam, 0LL, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v65,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 334LL;
        goto LABEL_31;
      }
      v66 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v66, -1, L"WindowMenubarColor", -1, 0) == 2 )
      {
        TitlebarColor = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v67);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            TitlebarColor,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 338LL;
        goto LABEL_31;
      }
      v69 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v69, -1, L"WindowMenubarTextColor", -1, 0) == 2 )
      {
        v71 = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v70);
        pvParam = 0LL;
        GetUserColorPreference(&pvParam, 0LL);
        v72 = 292LL;
        if ( BYTE2(v71) + 5 * BYTE1(v71) + 2 * (unsigned int)(unsigned __int8)v71 > 0x400 )
          v72 = 321LL;
        v73 = GetColorFromPreference(&pvParam, v72, 0LL, 1LL);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v73,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 347LL;
        goto LABEL_31;
      }
      v74 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v74, -1, L"FillType", -1, 0) == 2 )
      {
        LODWORD(pvParam) = 0;
        PVStatics = -2147467259;
        v75 = *((_QWORD *)this + 38);
        if ( v75
          && (PVStatics = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v75 + 88LL))(v75, &pvParam),
              PVStatics >= 0) )
        {
          if ( (_DWORD)pvParam )
          {
            switch ( (_DWORD)pvParam )
            {
              case 2:
                PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Fill", a3);
                if ( PVStatics >= 0 )
                  return 0LL;
                v16 = 360LL;
                break;
              case 3:
                PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Uniform", a3);
                if ( PVStatics >= 0 )
                  return 0LL;
                v16 = 364LL;
                break;
              case 4:
                PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(
                              (const WCHAR *)L"UniformToFill",
                              a3);
                if ( PVStatics >= 0 )
                  return 0LL;
                v16 = 368LL;
                break;
              case 1:
                PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3);
                if ( PVStatics >= 0 )
                  return 0LL;
                v16 = 372LL;
                break;
              default:
                PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(
                              (const WCHAR *)L"UniformToFill",
                              a3);
                if ( PVStatics >= 0 )
                  return 0LL;
                v16 = 376LL;
                break;
            }
          }
          else
          {
            PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3);
            if ( PVStatics >= 0 )
              return 0LL;
            v16 = 356LL;
          }
        }
        else
        {
          v16 = 352LL;
        }
        goto LABEL_31;
      }
      v76 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v76, -1, L"IsSlideshowEnabled", -1, 0) == 2 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            0LL,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 381LL;
        goto LABEL_31;
      }
      v77 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v77, -1, L"IsLogoLayerEnabled", -1, 0) == 2 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            0LL,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v16 = 385LL;
        goto LABEL_31;
      }
      v78 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v78, -1, L"SampleTextContent", -1, 0) != 2 )
      {
        v83 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v83, -1, L"StartMoreTilesVisibility", -1, 0) == 2 )
        {
          v84 = L"Collapsed";
          if ( byte_1803945B8 )
            v84 = L"Visible";
          PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v84, a3);
          if ( PVStatics >= 0 )
            return 0LL;
          v16 = 395LL;
        }
        else
        {
          v85 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v85, -1, L"StartLessTilesVisibility", -1, 0) == 2 )
          {
            v86 = L"Visible";
            if ( byte_1803945B8 )
              v86 = L"Collapsed";
            PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v86, a3);
            if ( PVStatics >= 0 )
              return 0LL;
            v16 = 399LL;
          }
          else
          {
            PVStatics = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                          (__int64)this,
                          (__int64)a2,
                          a3);
            if ( PVStatics >= 0 )
              return 0LL;
            v16 = 403LL;
          }
        }
        goto LABEL_31;
      }
      WindowsDeleteString(0LL);
      pvParam = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePerview_SampleTextContent",
                             &pvParam,
                             v79);
      v30 = ResourceStringById;
      v31 = pvParam;
      if ( ResourceStringById >= 0 )
      {
        v30 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( v30 < 0
          || (v30 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v31,
                      a3),
              v30 < 0) )
        {
          *a3 = 0LL;
        }
        if ( v30 >= 0 )
          goto LABEL_198;
        v81 = (unsigned int)v30;
        v82 = 391LL;
      }
      else
      {
        v81 = (unsigned int)ResourceStringById;
        v82 = 390LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v82,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)v81);
      goto LABEL_68;
    }
    LOBYTE(pvParam) = 0;
    v36 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
            v35,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
            L"ColorPrevalence",
            (unsigned __int8 *)&pvParam);
    if ( v36 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x111,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v36);
    if ( (_BYTE)pvParam )
    {
      LODWORD(pvParam) = 0;
      v37 = RtlQueryWnfStateData(
              &ChangeStamp,
              WNF_TMCN_ISTABLETMODE,
              (PWNF_USER_CALLBACK)TabletModeHelpers::QueryTabletModeCallback,
              &pvParam,
              0LL);
      v38 = RtlNtStatusToDosError(v37);
      v39 = (unsigned __int16)v38 | 0x80070000;
      if ( v38 <= 0 )
        v39 = (unsigned int)v38;
      if ( (v39 & 0x80000000) != 0LL )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
          (const char *)v39);
LABEL_79:
        v40 = 6;
        goto LABEL_81;
      }
      if ( (_DWORD)pvParam != 1 )
        goto LABEL_79;
    }
    v40 = 215;
LABEL_81:
    pvParam = 0LL;
    GetUserColorPreference(&pvParam, 0LL);
    v41 = GetColorFromPreference(&pvParam, v40, 0LL, 1LL);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v41,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics >= 0 )
      return 0LL;
    v16 = 277LL;
    goto LABEL_31;
  }
  WindowsDeleteString(0LL);
  pvParam = 0LL;
  v29 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_PersonalizePreviewDescription",
          &pvParam,
          v28);
  v30 = v29;
  v31 = pvParam;
  if ( v29 >= 0 )
  {
    v33 = WindowsGetStringRawBuffer(pvParam, 0LL);
    v29 = SystemSettings::DataModel::PropValueHelper::CreateString(v33, a3);
    v30 = v29;
    if ( v29 < 0 )
    {
      v32 = 266LL;
      goto LABEL_67;
    }
LABEL_198:
    WindowsDeleteString(v31);
    return 0LL;
  }
  v32 = 265LL;
LABEL_67:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
    (const char *)(unsigned int)v29);
LABEL_68:
  WindowsDeleteString(v31);
  return (unsigned int)v30;
}
