/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802130D0
 * Callers:
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18007BBE0 (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x1800A3560 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     CheckWinIniForAssocs @ 0x180217970 (CheckWinIniForAssocs.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x180285B74 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 *     ?_MimeTypeSet@@YAJPEBG0@Z @ 0x180290C74 (-_MimeTypeSet@@YAJPEBG0@Z.c)
 *     ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x180291420 (-_StartMenuClientSet@@YAJPEBG0@Z.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x1802C9E60 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@.c)
 *     ?SetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAG@Z @ 0x18032C4D0 (-SetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAG@Z.c)
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ @ 0x18034A030 (-SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x18034D6A0 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180352340 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z @ 0x1803975C8 (-_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x1803E7840 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1804C16BC (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804C1758 (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z @ 0x1804DCBFC (-s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x1804DCCB0 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x1805261D8 (CreatePerUserProtocolIdentifier.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800AB084 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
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
