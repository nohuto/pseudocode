/*
 * XREFs of ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180135C40
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180134504 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ?_RemoveSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@@Z @ 0x180135FB0 (-_RemoveSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEA.c)
 *     ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180136084 (-_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPE.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1801749A0 (-GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x1801C6474 (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_CreateAndSaveDefaultSourceDirectoryPIDLs(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        __int64 a2)
{
  const WCHAR *v4; // rdx
  LSTATUS v5; // eax
  int v6; // ebx
  const WCHAR *v7; // rdx
  LSTATUS v8; // eax
  unsigned __int16 **v9; // r8
  SystemSettings::DataModel *v10; // rcx
  const unsigned __int16 *v11; // rcx
  unsigned int v12; // esi
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+68h] [rbp-A0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+78h] [rbp-90h] BYREF
  char v18; // [rsp+192h] [rbp+8Ah]

  ppidl[1] = (LPITEMIDLIST)-2LL;
  hKey = 0LL;
  v4 = (const WCHAR *)((char *)this + 536);
  if ( *((_QWORD *)this + 70) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  v5 = RegCreateKeyExW(HKEY_CURRENT_USER, v4, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v5 <= 0 )
    v6 = v5;
  if ( v6 >= 0 )
  {
    v7 = (const WCHAR *)((char *)this + 568);
    if ( *((_QWORD *)this + 74) >= 8uLL )
      v7 = *(const WCHAR **)v7;
    *(_DWORD *)Data = 1;
    v8 = RegSetValueExW(hKey, v7, 0, 4u, Data, 4u);
    v6 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 <= 0 )
      v6 = v8;
    *(_QWORD *)Data = 0LL;
    CoTaskMemFree(0LL);
    v10 = (SystemSettings::Personalization::CSlideshowFolderHelper *)((char *)this + 632);
    if ( *((_QWORD *)this + 82) >= 8uLL )
      v10 = *(SystemSettings::DataModel **)v10;
    if ( SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(v10, (const unsigned __int16 *)Data, v9) >= 0 )
      ClearLastVisitedFolder(v11, *(const unsigned __int16 **)Data);
    if ( v6 >= 0 )
      v6 = SystemSettings::Personalization::CSlideshowFolderHelper::_RemoveSourceDirectoriesFromRegistry(this, hKey);
    v12 = 0;
    if ( v6 >= 0 )
    {
      VersionInformation.dwOSVersionInfoSize = 284;
      if ( !GetVersionExW(&VersionInformation) || (unsigned __int8)(v18 - 2) > 1u )
      {
        ppidl[0] = 0LL;
        if ( SHGetKnownFolderIDList(&FOLDERID_SkyDrivePictures, 0x1000u, 0LL, ppidl) >= 0 )
        {
          v12 = 1;
          v6 = SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
                 this,
                 hKey,
                 ppidl,
                 1LL,
                 a2);
        }
      }
      if ( v6 >= 0 && v12 < *((_DWORD *)this + 190) )
      {
        ppidl[0] = 0LL;
        v6 = SHGetKnownFolderIDList(&FOLDERID_PicturesLibrary, 0, 0LL, ppidl);
        if ( v6 >= 0 )
          v6 = SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
                 this,
                 hKey,
                 ppidl,
                 v12 + 1,
                 a2);
      }
    }
    RegCloseKey(hKey);
    CoTaskMemFree(*(LPVOID *)Data);
  }
  return (unsigned int)v6;
}
