/*
 * XREFs of DPA_Sort @ 0x180030590
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800406B0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180063554 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800D46FC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800D6190 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x180218170 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x180308050 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180309DD8 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x18032F7D4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x18037CD04 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 *     ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ @ 0x18039F7D8 (-_ConstrainLocations@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x180464230 (-_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV-$CDPA@UORDERITEM@.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180507D9C (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180513B5C (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180514E20 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1805175C8 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     DPA_Merge @ 0x18052F3C0 (DPA_Merge.c)
 * Callees:
 *     _DPA_MergeSort @ 0x1800305E8 (_DPA_MergeSort.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

BOOL __stdcall DPA_Sort(HDPA hdpa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]

  if ( !pfnCompare )
    return 0;
  v5 = *(_DWORD *)hdpa;
  v4[0] = *((_QWORD *)hdpa + 1);
  v4[1] = pfnCompare;
  v4[2] = lParam;
  return DPA_MergeSort(v4);
}
