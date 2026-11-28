/*
 * XREFs of GetKnownFolderMatchForSQM @ 0x1804E8BA4
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x18002CB50 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x1801C6180 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801C6360 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x1804E8780 (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z @ 0x1804E8818 (-_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z.c)
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x1804E88D0 (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 *     ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z @ 0x1804E895C (-_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall GetKnownFolderMatchForSQM(IUnknown *a1, IUnknown *punk)
{
  unsigned int KnownFolderMatchForSQMFromItem; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp+18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+20h] BYREF

  KnownFolderMatchForSQMFromItem = 9;
  if ( SHGetIDListFromObject(a1, &ppidl) < 0 )
    goto LABEL_7;
  if ( (int)GetNonFilteredRoot((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      KnownFolderMatchForSQMFromItem = _GetKnownFolderMatchForSQMFromItem((struct IShellItem *)ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  CoTaskMemFree(ppidl);
  if ( KnownFolderMatchForSQMFromItem == 9 )
  {
LABEL_7:
    KnownFolderMatchForSQMFromItem = _StartMenuOrSearchConnectorSQMMatchFromItem((struct IShellItem *)a1, punk);
    if ( KnownFolderMatchForSQMFromItem == 9 )
    {
      if ( (int)GetScopeFromSearch((struct IShellItem *)a1, (struct IShellItem **)&ppv) < 0 )
      {
        return (unsigned int)_GetFileFolderMatchForSQM(a1);
      }
      else
      {
        KnownFolderMatchForSQMFromItem = _GetSQMMatchFromScopeItem((struct IShellItem *)ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return KnownFolderMatchForSQMFromItem;
}
