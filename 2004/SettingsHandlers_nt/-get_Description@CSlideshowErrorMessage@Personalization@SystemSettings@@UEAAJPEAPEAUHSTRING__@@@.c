/*
 * XREFs of ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180127380
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176CC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008CBA4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x1800ECDA0 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180137608 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowErrorMessage::get_Description(
        SystemSettings::Personalization::CSlideshowErrorMessage *this,
        HSTRING *a2)
{
  int ResourceStringById; // ebx
  HSTRING *v4; // r8
  HSTRING v5; // rax
  unsigned __int16 *v6; // rax
  HSTRING v7; // rcx
  int v8; // eax
  wchar_t *v9; // rcx
  unsigned __int16 *v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  LPVOID pv[3]; // [rsp+48h] [rbp-18h] BYREF
  HSTRING string; // [rsp+88h] [rbp+28h] BYREF
  const WCHAR *v16; // [rsp+90h] [rbp+30h] BYREF

  *a2 = 0LL;
  ResourceStringById = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)word_180395200);
  if ( (_DWORD)dword_180395408 == 1 )
  {
    string = 0LL;
    v16 = &pszDefault;
    ResourceStringById = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v16);
    v5 = string;
    string = 0LL;
    *a2 = v5;
    WindowsDeleteString(0LL);
  }
  else
  {
    if ( (_DWORD)dword_180395408 != 2 )
    {
      switch ( (_DWORD)dword_180395408 )
      {
        case 4:
          v9 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_NotEnoughImages";
          break;
        case 5:
          v9 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_SlowStartup_New";
          break;
        case 6:
          v9 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_UnusablePlaceholders";
          break;
        default:
          return (unsigned int)ResourceStringById;
      }
      return (unsigned int)SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v9, a2, v4);
    }
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_FolderNotSupported",
                           (unsigned __int16 **)pv,
                           (unsigned __int16 **)v4);
    v6 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v11 = 0LL;
    if ( ResourceStringById >= 0 )
    {
      v12 = -1LL;
      v13 = -1LL;
      ResourceStringById = SystemSettings::DataModel::FormatMessageArgAlloc(
                             (SystemSettings::DataModel *)0x400,
                             pv[0],
                             0LL,
                             0,
                             &v11,
                             (unsigned __int16 **)word_180395200);
      v6 = v11;
    }
    v7 = 0LL;
    string = 0LL;
    if ( ResourceStringById >= 0 )
    {
      if ( v6 )
      {
        v8 = Windows::Internal::String::_InitializeHelper(&string, (const WCHAR *)v6);
        v7 = string;
        ResourceStringById = v8;
        v6 = v11;
      }
      else
      {
        ResourceStringById = -2147467261;
      }
      if ( ResourceStringById >= 0 )
      {
        *a2 = v7;
        v7 = 0LL;
      }
      if ( v7 )
      {
        WindowsDeleteString(v7);
        v6 = v11;
      }
    }
    if ( v6 )
    {
      CoTaskMemFree(v6);
      v11 = 0LL;
    }
    v12 = 0LL;
    v13 = 0LL;
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  return (unsigned int)ResourceStringById;
}
