/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC
 * Callers:
 *     ?AdjustLayout@CCommonLayoutModifier@@UAGJPAUIUnknown@@PAPAU2@@Z @ 0x698B8580 (-AdjustLayout@CCommonLayoutModifier@@UAGJPAUIUnknown@@PAPAU2@@Z.c)
 *     ?DUI_LoadUIFileFromResources@@YGJPAUHINSTANCE__@@IPAPAG@Z @ 0x698B88BE (-DUI_LoadUIFileFromResources@@YGJPAUHINSTANCE__@@IPAPAG@Z.c)
 *     ?_GetEditText@CAutoComplete@@IAEXXZ @ 0x698EECB1 (-_GetEditText@CAutoComplete@@IAEXXZ.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     GetCombinedSHIPCParam @ 0x69A35B7F (GetCombinedSHIPCParam.c)
 *     GetEncodedSHIPCPropertiesParam @ 0x69A35C2F (GetEncodedSHIPCPropertiesParam.c)
 *     ?PrintersGetCommand_RunDLL@@YGXPAUHWND__@@PAUHINSTANCE__@@PBDH@Z @ 0x69A35CE0 (-PrintersGetCommand_RunDLL@@YGXPAUHWND__@@PAUHINSTANCE__@@PBDH@Z.c)
 *     ?Thunk@CSEIThunkW@@QAEHPBU_SHELLEXECUTEINFOA@@@Z @ 0x69A38DB5 (-Thunk@CSEIThunkW@@QAEHPBU_SHELLEXECUTEINFOA@@@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z @ 0x69A446E7 (-SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z.c)
 *     ?_InitializeChunkBuffer@CGrep@@AAEJXZ @ 0x69A61C95 (-_InitializeChunkBuffer@CGrep@@AAEJXZ.c)
 *     _CheckWinIniForAssocs@0 @ 0x69A63CF0 (_CheckWinIniForAssocs@0.c)
 *     _SHIsCurrentThreadOnUserDesktop@0 @ 0x69A6702A (_SHIsCurrentThreadOnUserDesktop@0.c)
 *     _CheckEscapesW@8 @ 0x69A7D570 (_CheckEscapesW@8.c)
 *     ?BinaryToText@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PAUIStream@@KPAPAG@Z @ 0x69A86269 (-BinaryToText@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PAUIStream@@KPAPAG@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AAEJPAUIDataObject@@PAPAGPAI@Z @ 0x69AF466B (-_DataObjToRecycleItems@CBitBucket@@AAEJPAUIDataObject@@PAPAGPAI@Z.c)
 *     ?_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z @ 0x69B15E64 (-_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z.c)
 *     ?_EscapeField@@YGJPBGPAPAG@Z @ 0x69B433DE (-_EscapeField@@YGJPBGPAPAG@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B932A9 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B935E0 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z.c)
 *     ?Reset@CAutoComplete@@UAGJXZ @ 0x69BA1090 (-Reset@CAutoComplete@@UAGJXZ.c)
 *     ?_AddStatus@CTransferConfirmation@@AAEJXZ @ 0x69BD38E4 (-_AddStatus@CTransferConfirmation@@AAEJXZ.c)
 *     ?CreateACString@@YGPAVCACString@@PBGHK@Z @ 0x69C551CB (-CreateACString@@YGPAVCACString@@PBGHK@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IAEHPAUtagNMHDR@@@Z @ 0x69C946BB (-_OnNotify@CBackPropSheetPage@@IAEHPAUtagNMHDR@@@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z @ 0x69C94BD1 (-_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z.c)
 *     ?SetSize@ShStrW@@QAEJK@Z @ 0x69CB2F11 (-SetSize@ShStrW@@QAEJK@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UAGJPAPAG@Z @ 0x69CC6BA0 (-get_SortColumns@CShellFolderView@@UAGJPAPAG@Z.c)
 *     ?_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z @ 0x69CCBAC2 (-_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(int a1, char a2, unsigned int a3, _DWORD *a4)
{
  int result; // eax
  HLOCAL v6; // eax
  SIZE_T v7; // [esp-4h] [ebp-10h]
  SIZE_T uBytes; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  result = ULongLongToULong(2LL * a3, (unsigned int *)&uBytes);
  if ( result >= 0 )
  {
    LODWORD(v7) = uBytes;
    v6 = LocalAlloc(a2 & 0x40, v7);
    *a4 = v6;
    return v6 != 0 ? 0 : -2147024882;
  }
  return result;
}
