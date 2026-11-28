/*
 * XREFs of ?GetTrustLevel@CFileUpdateRequestedEventArgs@@UEAAJPEAW4TrustLevel@@@Z @ 0x1800913F0
 * Callers:
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1800CA370 (-GetTrustLevel@CDeviceActivatedEventArgs@@W7EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB180 (-GetTrustLevel@CLauncherOptions@@WGI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB5A0 (-GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileActivatedEventArgs@@WBAA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB5B0 (-GetTrustLevel@CFileActivatedEventArgs@@WBAA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB5C0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileActivatedEventArgs@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB5D0 (-GetTrustLevel@CFileActivatedEventArgs@@WHA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB5E0 (-GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB5F0 (-GetTrustLevel@CDeviceActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB600 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileActivatedEventArgs@@WPA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB610 (-GetTrustLevel@CFileActivatedEventArgs@@WPA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileActivatedEventArgs@@WPI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB620 (-GetTrustLevel@CFileActivatedEventArgs@@WPI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CC0C0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CC0D0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CC0E0 (-GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CC0F0 (-GetTrustLevel@CLauncherOptions@@WGA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CD000 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WMI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CD010 (-GetTrustLevel@CDeviceActivatedEventArgs@@WMI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D4910 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D4920 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D7CE0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D7CF0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileUpdateRequestedEventArgs::GetTrustLevel(CImmersiveWindowFactory *this, TrustLevel *trustLvl)
{
  *trustLvl = PartialTrust;
  return 0LL;
}
