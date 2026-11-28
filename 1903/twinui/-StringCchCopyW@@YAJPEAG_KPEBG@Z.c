/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230
 * Callers:
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x18001A518 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180082D88 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     _lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_::operator() @ 0x180082F70 (_lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_--operator().c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x180084204 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x1800842B0 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1800856C8 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180087724 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z @ 0x1800BDB74 (-NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x18010FFB0 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x180171A74 (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801738E0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x18017A3DC (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017A644 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18018B9D0 (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 *     ?GetExtensionClass@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJPEAG_K@Z @ 0x1801CEA60 (-GetExtensionClass@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UE.c)
 *     ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801FAE50 (-s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x1802323B0 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     ?GetWindowTitle@GamingAudio@@YAHPEAUHWND__@@PEAPEAG@Z @ 0x18025C3C0 (-GetWindowTitle@GamingAudio@@YAHPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x18026D5D0 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802BC46C (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802C3BF0 (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802C4570 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x180318ED0 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     AllocString @ 0x18037695C (AllocString.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x18038C000 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x18039A3D4 (-IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x18039BEB0 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18039C5A8 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1804008E4 (GenerateUserAssocChangeNotification.c)
 *     ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x18041160C (-Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z.c)
 *     EncodeRelativePath @ 0x180415DF8 (EncodeRelativePath.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180416280 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 *     s_DrawGlyph @ 0x18041E16C (s_DrawGlyph.c)
 *     Str_SetPtrW @ 0x1804209E0 (Str_SetPtrW.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1804291F0 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 *     GetDataObjectFormatNameFromFriendlyName @ 0x18042A0B0 (GetDataObjectFormatNameFromFriendlyName.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x180436AF8 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18044E35C (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18044F580 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x180452EA8 (TileUtils--s_InitializeMRTResourceManager.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(wchar_t *pszDest, unsigned __int64 cchDest, const wchar_t *pszSrc)
{
  int v3; // r10d
  __int64 v4; // r9
  signed __int64 v5; // r8
  wchar_t v6; // ax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !cchDest )
      return (unsigned int)v3;
  }
  else
  {
    v3 = 0;
    if ( cchDest )
    {
      v4 = 2147483646 - cchDest;
      v5 = (char *)pszSrc - (char *)pszDest;
      while ( v4 + cchDest )
      {
        v6 = *(wchar_t *)((char *)pszDest + v5);
        if ( !v6 )
          break;
        *pszDest++ = v6;
        if ( !--cchDest )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      --pszDest;
      v3 = -2147024774;
    }
  }
  *pszDest = 0;
  return (unsigned int)v3;
}
