/*
 * XREFs of ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180198DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800B0B08 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800CC058 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800CC160 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x180106574 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A2F68 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowErrorMessage::get_Description(
        SystemSettings::Personalization::CSlideshowErrorMessage *this,
        HSTRING *a2)
{
  int v3; // ebx
  HSTRING *v4; // r8
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  unsigned __int16 *v8; // rdx
  int v9; // eax
  HSTRING v10; // rcx
  int v11; // eax
  wchar_t *v12; // rcx
  unsigned __int16 *v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int64 v16; // [rsp+40h] [rbp-20h]
  unsigned int v17[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]
  HSTRING v20; // [rsp+88h] [rbp+28h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)word_1804672A0);
  if ( (_DWORD)dword_1804674A8 == 1 )
    return (unsigned int)SystemSettings::DataModel::WindowsCreateString(
                           (SystemSettings::DataModel *)&PreviousValue,
                           (unsigned __int16 *)a2,
                           v4);
  if ( (_DWORD)dword_1804674A8 != 2 )
  {
    switch ( (_DWORD)dword_1804674A8 )
    {
      case 4:
        v12 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_NotEnoughImages";
        break;
      case 5:
        v12 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_SlowStartup_New";
        break;
      case 6:
        v12 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_UnusablePlaceholders";
        break;
      default:
        return (unsigned int)v3;
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v12, a2, v4);
  }
  *(_QWORD *)v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  v18 = -1LL;
  v19 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_FolderNotSupported",
                         (STRSAFE_LPWSTR *)v17,
                         v6);
  v8 = 0LL;
  v3 = ResourceStringById;
  v15 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    v9 = SystemSettings::DataModel::FormatMessageArgAlloc(
           (SystemSettings::DataModel *)0x400,
           *(const void **)v17,
           0LL,
           0,
           &v14,
           (unsigned __int16 **)word_1804672A0);
    v8 = v14;
    v3 = v9;
  }
  v10 = 0LL;
  v20 = 0LL;
  if ( v3 >= 0 )
  {
    if ( v8 )
    {
      v11 = Windows::Internal::String::_InitializeHelper(&v20, (const WCHAR *)v8);
      v10 = v20;
      v3 = v11;
    }
    else
    {
      v3 = -2147467261;
    }
    if ( v3 >= 0 )
    {
      *a2 = v10;
      v10 = 0LL;
    }
    if ( v10 )
      WindowsDeleteString(v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  return (unsigned int)v3;
}
