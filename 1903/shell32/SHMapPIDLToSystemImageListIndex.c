/*
 * XREFs of SHMapPIDLToSystemImageListIndex @ 0x1800BD360
 * Callers:
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1801D25F8 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z @ 0x18021FE90 (-GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180226BA8 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802503CC (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x18025F920 (-_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x1804CA698 (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ?_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z @ 0x1804E6410 (-_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z.c)
 *     GetIconFromItem @ 0x1804F648C (GetIconFromItem.c)
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x180513C60 (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x180513E6C (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?InternalResumeRT@CIconTask@@UEAAJXZ @ 0x1805298E0 (-InternalResumeRT@CIconTask@@UEAAJXZ.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800BD468 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 */

int __stdcall SHMapPIDLToSystemImageListIndex(IShellFolder *pshf, LPCITEMIDLIST pidl, int *piIndexSel)
{
  int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( piIndexSel )
    _GetILIndexFromItem(pshf, pidl, 1u, piIndexSel);
  _GetILIndexFromItem(pshf, pidl, 0, &v6);
  return v6;
}
