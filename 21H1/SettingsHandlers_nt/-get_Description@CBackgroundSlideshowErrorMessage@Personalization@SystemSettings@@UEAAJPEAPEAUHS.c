/*
 * XREFs of ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010D490
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176CC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005B990 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008B314 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x1800EB100 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180132934 (-IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180132A0C (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180135988 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x18014EAA0 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::get_Description(
        SystemSettings::Personalization::CBackgroundSlideshowErrorMessage *this,
        HSTRING *a2)
{
  int v3; // ebx
  int v4; // edi
  bool *v5; // rdx
  int IsWallpaperEnabled; // eax
  unsigned __int16 *v7; // rdx
  unsigned __int16 **v8; // r8
  HSTRING *v9; // r9
  unsigned int v10; // r14d
  int IsWallpaperDisabledDueToRemoteDesktop; // eax
  wchar_t *v13; // rcx
  int ResourceStringById; // eax
  void *v16; // rdi
  unsigned __int16 *v17; // rax
  HSTRING v18; // rcx
  int v19; // eax
  wchar_t *v20; // rcx
  unsigned __int16 *v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h]
  __int64 v23; // [rsp+40h] [rbp-20h]
  LPVOID pv[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HSTRING string; // [rsp+98h] [rbp+38h] BYREF
  const WCHAR *v27; // [rsp+A0h] [rbp+40h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180393C70);
  v4 = dword_180393E78;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled(
                         (SystemSettings::Personalization *)&string,
                         v5);
  v10 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundslideshow.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v10;
  }
  if ( (_BYTE)string )
  {
    if ( v4 == 1 )
    {
      string = 0LL;
      v27 = &pszDefault;
      v3 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v27);
      *a2 = string;
      string = 0LL;
      WindowsDeleteString(0LL);
      return (unsigned int)v3;
    }
    if ( v4 == 2 )
    {
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_SlideshowErrorMessage_Fo"
                                                           "lderNotSupported",
                             (unsigned __int16 **)pv,
                             v8);
      v16 = pv[0];
      v3 = ResourceStringById;
      v22 = 0LL;
      v17 = 0LL;
      v21 = 0LL;
      v23 = 0LL;
      if ( v3 >= 0 )
      {
        v22 = -1LL;
        v23 = -1LL;
        v3 = SystemSettings::DataModel::FormatMessageArgAlloc(
               (SystemSettings::DataModel *)0x400,
               pv[0],
               0LL,
               0,
               &v21,
               (unsigned __int16 **)&unk_180393C70);
        v17 = v21;
      }
      v18 = 0LL;
      string = 0LL;
      if ( v3 >= 0 )
      {
        if ( v17 )
        {
          v19 = Windows::Internal::String::_InitializeHelper(&string, (const WCHAR *)v17);
          v18 = string;
          v3 = v19;
          v17 = v21;
        }
        else
        {
          v3 = -2147467261;
        }
        if ( v3 >= 0 )
        {
          *a2 = v18;
          v18 = 0LL;
        }
        if ( v18 )
        {
          WindowsDeleteString(v18);
          v17 = v21;
        }
      }
      if ( v17 )
      {
        CoTaskMemFree(v17);
        v21 = 0LL;
      }
      v22 = 0LL;
      v23 = 0LL;
      if ( v16 )
        CoTaskMemFree(v16);
      return (unsigned int)v3;
    }
    if ( v4 != 4 )
    {
      if ( v4 == 5 )
      {
        v20 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_SlowStartup_New";
      }
      else
      {
        if ( v4 != 6 )
          return (unsigned int)v3;
        v20 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_UnusablePlaceholders";
      }
      return (unsigned int)SystemSettings::DataModel::get_TextFromResource(
                             (SystemSettings::DataModel *)v20,
                             v7,
                             (const unsigned __int16 *)a2,
                             v9);
    }
    v13 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_NotEnoughImages";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v13,
                           a2,
                           (HSTRING *)v8);
  }
  LOBYTE(string) = 0;
  IsWallpaperDisabledDueToRemoteDesktop = SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
                                            (SystemSettings::Personalization *)&string,
                                            (bool *)v7);
  v3 = IsWallpaperDisabledDueToRemoteDesktop;
  if ( IsWallpaperDisabledDueToRemoteDesktop >= 0 )
  {
    v13 = L"SystemSettings_Personalize_Background_ErrorMessage_DisabledByRemoteDesktop";
    if ( !(_BYTE)string )
      v13 = L"SystemSettings_Personalize_Background_ErrorMessage_DisabledByEaseOfAccess";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v13,
                           a2,
                           (HSTRING *)v8);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x138,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundslideshow.cpp",
    (const char *)(unsigned int)IsWallpaperDisabledDueToRemoteDesktop);
  return (unsigned int)v3;
}
