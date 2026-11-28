/*
 * XREFs of ?_RemoveSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@@Z @ 0x180137760
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x180136660 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801373F0 (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_RemoveSourceDirectoriesFromRegistry(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        HKEY a2)
{
  int v3; // ebx
  unsigned int v4; // edi
  LSTATUS v5; // eax
  WCHAR ValueName[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 0;
  memset_0(ValueName, 0, 0x208uLL);
  v4 = 1;
  do
  {
    if ( v4 > 0xA )
      break;
    v3 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u");
    if ( v3 >= 0 )
    {
      v5 = RegDeleteValueW(a2, ValueName);
      if ( (v5 & 0xFFFFFFFD) != 0 )
      {
        v3 = (unsigned __int16)v5 | 0x80070000;
        if ( v5 <= 0 )
          v3 = v5;
      }
      else
      {
        v3 = 0;
      }
    }
    ++v4;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
