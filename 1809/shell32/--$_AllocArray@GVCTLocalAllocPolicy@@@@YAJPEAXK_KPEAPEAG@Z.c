/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B3EF4
 * Callers:
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800504B8 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x180052728 (-GetVolumeMountPath@@YAJPEBGPEAG_K@Z.c)
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1800902D0 (-AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x180090700 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800EAC00 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EB208 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800EFB98 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800F2030 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     GetCombinedSHIPCParam @ 0x1801B8B78 (GetCombinedSHIPCParam.c)
 *     GetEncodedSHIPCPropertiesParam @ 0x1801B8C6C (GetEncodedSHIPCPropertiesParam.c)
 *     ?PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z @ 0x1801B8D60 (-PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z.c)
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x1801BC22C (-Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801C9968 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x1801EEFDC (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     CheckWinIniForAssocs @ 0x1801F1870 (CheckWinIniForAssocs.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x1801F573C (SHIsCurrentThreadOnUserDesktop.c)
 *     CheckEscapesW @ 0x1802107C0 (CheckEscapesW.c)
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x18021A388 (-BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1802C405C (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802EA7BC (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x180302DF8 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803637D0 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180363C28 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?Reset@CAutoComplete@@UEAAJXZ @ 0x180374C20 (-Reset@CAutoComplete@@UEAAJXZ.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803B7CC4 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x1804C1078 (-_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x1804C1700 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x1804FC8B0 (-get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x1805027B4 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(__int64 a1, char a2, unsigned __int64 a3, _QWORD *a4)
{
  HLOCAL v5; // rax

  *a4 = 0LL;
  if ( !is_mul_ok(a3, 2uLL) )
    return 2147942934LL;
  v5 = LocalAlloc(a2 & 0x40, 2 * a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
