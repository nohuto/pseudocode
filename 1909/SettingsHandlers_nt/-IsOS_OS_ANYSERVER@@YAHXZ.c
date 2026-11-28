/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180168638
 * Callers:
 *     ?get_Description@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016C2A0 (-get_Description@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING.c)
 *     ?get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18016C330 (-get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180176AC0 (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180179534 (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 */

__int64 IsOS_OS_ANYSERVER(void)
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    return (unsigned __int8)(v3 - 2) <= 1u;
  return Version;
}
