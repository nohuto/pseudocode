/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A4590
 * Callers:
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x180033CF0 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180033E0C (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 *     ?_MimeTypeSet@@YAJPEBG0@Z @ 0x1801A6B80 (-_MimeTypeSet@@YAJPEBG0@Z.c)
 *     ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x1801A738C (-_StartMenuClientSet@@YAJPEBG0@Z.c)
 *     CheckWinIniForAssocs @ 0x1801F4FB0 (CheckWinIniForAssocs.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x18025E270 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x18029A950 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@.c)
 *     ?SetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAG@Z @ 0x1802FA9A0 (-SetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAG@Z.c)
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ @ 0x180317BD0 (-SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x18031B130 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18031FAE0 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z @ 0x1803646A0 (-_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x1803B25E0 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803DAED4 (-MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?SetHandler@@YAJPEAUHKEY__@@PEBGAEBU_GUID@@@Z @ 0x1803DC534 (-SetHandler@@YAJPEAUHKEY__@@PEBGAEBU_GUID@@@Z.c)
 *     SetOptionalValue @ 0x1803DC744 (SetOptionalValue.c)
 *     ?SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803DC79C (-SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803DDA38 (-SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x18049BAA8 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x18049BB44 (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z @ 0x1804B6AC8 (-s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x1804B6B7C (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x1804FCAF8 (CreatePerUserProtocolIdentifier.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800A2168 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall SHRegSetString(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, BYTE *a4)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a4[2 * v4] );
  if ( v4 >= 0x7FFFFFFF )
    result = 534LL;
  else
    result = _RegSetKeyValueWithSDDL(a1, a2, a3, 1u, a4, 2 * (int)v4 + 2);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
