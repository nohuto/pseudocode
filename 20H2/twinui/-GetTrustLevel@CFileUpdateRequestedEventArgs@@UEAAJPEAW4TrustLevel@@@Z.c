/*
 * XREFs of ?GetTrustLevel@CFileUpdateRequestedEventArgs@@UEAAJPEAW4TrustLevel@@@Z @ 0x18009F710
 * Callers:
 *     ?GetTrustLevel@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1800CE070 (-GetTrustLevel@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJPEAW4TrustLevel@@@.c)
 *     ?GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CEE40 (-GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CEE50 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CEE60 (-GetTrustLevel@CDeviceActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x1800CEE70 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CEE80 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WMI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CEE90 (-GetTrustLevel@CDeviceActivatedEventArgs@@WMI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D6580 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D6590 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D65A0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D65B0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D65C0 (-GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D9610 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D9620 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileUpdateRequestedEventArgs::GetTrustLevel(
        CFileUpdateRequestedEventArgs *this,
        enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
