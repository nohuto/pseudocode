/*
 * XREFs of ILFindLastID @ 0x180067380
 * Callers:
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x1800036F8 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180003920 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800608E8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHBindToParent @ 0x1800672B0 (SHBindToParent.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800752AC (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     GetPinSourceForPinnedItem @ 0x180075C4C (GetPinSourceForPinnedItem.c)
 *     IsFilteredByProperty @ 0x18007FD34 (IsFilteredByProperty.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18009E040 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     FindIDListbyFilterFlags @ 0x1800BDDBC (FindIDListbyFilterFlags.c)
 *     ILRemoveLastID @ 0x1800BDF20 (ILRemoveLastID.c)
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BF640 (-SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _lambda_f07d1bf709dcacf93529e0698a9ce410_::operator() @ 0x18011F544 (_lambda_f07d1bf709dcacf93529e0698a9ce410_--operator().c)
 *     ILExpungeRemovedHiddenIDs @ 0x1801BB434 (ILExpungeRemovedHiddenIDs.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801DD8D0 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1801E7464 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801EF8F0 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1801FC8E8 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x18020E440 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     SHOpenFolderAndSelectItems @ 0x18022D400 (SHOpenFolderAndSelectItems.c)
 *     ?OnDefaultCommand@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z @ 0x18027A2F0 (-OnDefaultCommand@CExplorerBrowser@@UEAAJPEAUIShellView@@@Z.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180287F94 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180292C2C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180295378 (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x1802FA2C0 (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x180322530 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x180324914 (-_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z.c)
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x180362720 (-TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180362CF0 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x18036466C (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x180365F98 (-_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180375F4C (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803880C0 (-GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180389AA8 (-_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x180389BA4 (-_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x18038B02C (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x18038C8A0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803C1BD0 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C4100 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1804344DC (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180436650 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804721F4 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804768E0 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1804A3960 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x180510B44 (-SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV-$CDPA@U_ITEMID_CHILD@@.c)
 *     AppendFolderFiltersToIDList @ 0x180516124 (AppendFolderFiltersToIDList.c)
 *     ?SelectItem@CShellFolderView@@UEAAJPEAUtagVARIANT@@H@Z @ 0x180527540 (-SelectItem@CShellFolderView@@UEAAJPEAUtagVARIANT@@H@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180528CD0 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z @ 0x180529120 (-GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z.c)
 *     ?Initialize@CFolderItem@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805294C0 (-Initialize@CFolderItem@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18052AC60 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x18052DB70 (-ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z.c)
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18052E5A0 (-get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18052EE70 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18053D3D0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805405B4 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18054A8C4 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18054BA60 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18054BCC0 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054ED30 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILFindLastID(LPCITEMIDLIST pidl)
{
  LPCITEMIDLIST v1; // rax
  ITEMIDLIST *v2; // rdx
  USHORT i; // cx

  v1 = pidl;
  v2 = (ITEMIDLIST *)pidl;
  if ( !pidl )
    return 0LL;
  for ( i = pidl->mkid.cb; i; i = v1->mkid.cb )
  {
    v2 = (ITEMIDLIST *)v1;
    v1 = (LPCITEMIDLIST)((char *)v1 + i);
  }
  return v2;
}
