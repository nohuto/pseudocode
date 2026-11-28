/*
 * XREFs of SHGetItemFromDataObject @ 0x18009CA40
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180009D80 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18001D888 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z @ 0x18001EA10 (-_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18002BA70 (-Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHK.c)
 *     ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18009C9A0 (-Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ??R_lambda_681f8653367f5ae6b0721e050972123b_@@QEBAJPEBXPEAUAUDIT_CALLBACK_INFO@@@Z @ 0x1801E2B9C (--R_lambda_681f8653367f5ae6b0721e050972123b_@@QEBAJPEBXPEAUAUDIT_CALLBACK_INFO@@@Z.c)
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802CAA10 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x180384FF8 (-_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009CAB4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetItemFromDataObject(
        IDataObject *pdtobj,
        DATAOBJ_GET_ITEM_FLAGS dwFlags,
        const IID *const riid,
        void **ppv)
{
  int IDList; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  IDList = DataObj_GetIDList(pdtobj, dwFlags, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( IDList >= 0 )
  {
    IDList = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return IDList;
}
