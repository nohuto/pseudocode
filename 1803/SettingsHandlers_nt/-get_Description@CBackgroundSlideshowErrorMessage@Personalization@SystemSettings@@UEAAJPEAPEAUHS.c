/*
 * XREFs of ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180181620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800B0B08 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800CC058 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800CC160 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x180106574 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801A1008 (-IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801A1028 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A2F68 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x1801B6950 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::get_Description(
        SystemSettings::Personalization::CBackgroundSlideshowErrorMessage *this,
        HSTRING *a2)
{
  int v3; // ebx
  int v4; // esi
  bool *v5; // rdx
  int IsWallpaperEnabled; // eax
  unsigned __int16 *v7; // rdx
  HSTRING *v8; // r8
  HSTRING *v9; // r9
  unsigned int v10; // r14d
  int IsWallpaperDisabledDueToRemoteDesktop; // eax
  wchar_t *v13; // rcx
  unsigned __int16 **v15; // r8
  int ResourceStringById; // eax
  unsigned __int16 *v17; // rdx
  int v18; // eax
  HSTRING v19; // rcx
  int v20; // eax
  wchar_t *v21; // rcx
  unsigned __int16 *v22; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23; // [rsp+38h] [rbp-28h]
  __int64 v24; // [rsp+40h] [rbp-20h]
  unsigned int v25[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]
  __int64 v27; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HSTRING v29; // [rsp+88h] [rbp+28h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180466D60);
  v4 = dword_180466F68;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v29, v5);
  v10 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      307LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundslideshow.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v10;
  }
  if ( (_BYTE)v29 )
  {
    if ( v4 == 1 )
      return (unsigned int)SystemSettings::DataModel::WindowsCreateString(
                             (SystemSettings::DataModel *)&PreviousValue,
                             (unsigned __int16 *)a2,
                             v8);
    if ( v4 == 2 )
    {
      *(_QWORD *)v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
      v26 = -1LL;
      v27 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_SlideshowErrorMessage_Fo"
                                                           "lderNotSupported",
                             (STRSAFE_LPWSTR *)v25,
                             v15);
      v17 = 0LL;
      v3 = ResourceStringById;
      v23 = 0LL;
      v24 = 0LL;
      v22 = 0LL;
      if ( ResourceStringById >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        v18 = SystemSettings::DataModel::FormatMessageArgAlloc(
                (SystemSettings::DataModel *)0x400,
                *(const void **)v25,
                0LL,
                0,
                &v22,
                (unsigned __int16 **)&unk_180466D60);
        v17 = v22;
        v3 = v18;
      }
      v19 = 0LL;
      v29 = 0LL;
      if ( v3 >= 0 )
      {
        if ( v17 )
        {
          v20 = Windows::Internal::String::_InitializeHelper(&v29, (const WCHAR *)v17);
          v19 = v29;
          v3 = v20;
        }
        else
        {
          v3 = -2147467261;
        }
        if ( v3 >= 0 )
        {
          *a2 = v19;
          v19 = 0LL;
        }
        if ( v19 )
          WindowsDeleteString(v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
      return (unsigned int)v3;
    }
    if ( v4 != 4 )
    {
      if ( v4 == 5 )
      {
        v21 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_SlowStartup_New";
      }
      else
      {
        if ( v4 != 6 )
          return (unsigned int)v3;
        v21 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_UnusablePlaceholders";
      }
      return (unsigned int)SystemSettings::DataModel::get_TextFromResource(
                             (SystemSettings::DataModel *)v21,
                             v7,
                             (const unsigned __int16 *)a2,
                             v9);
    }
    v13 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_NotEnoughImages";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v13, a2, v8);
  }
  LOBYTE(v29) = 0;
  IsWallpaperDisabledDueToRemoteDesktop = SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
                                            (SystemSettings::Personalization *)&v29,
                                            (bool *)v7);
  v3 = IsWallpaperDisabledDueToRemoteDesktop;
  if ( IsWallpaperDisabledDueToRemoteDesktop >= 0 )
  {
    v13 = L"SystemSettings_Personalize_Background_ErrorMessage_DisabledByRemoteDesktop";
    if ( !(_BYTE)v29 )
      v13 = L"SystemSettings_Personalize_Background_ErrorMessage_DisabledByEaseOfAccess";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v13, a2, v8);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    312LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundslideshow.cpp",
    (const char *)(unsigned int)IsWallpaperDisabledDueToRemoteDesktop);
  return (unsigned int)v3;
}
