/*
 * XREFs of ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1803A8E18
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x1803A99D4 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     SHBindToFolderIDListParentEx @ 0x1800570C0 (SHBindToFolderIDListParentEx.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D4348 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x1803A8D1C (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 */

void __fastcall PositionItemFromName(
        struct IFolderView2 *a1,
        const unsigned __int16 *a2,
        struct IDataObject *a3,
        const struct tagPOINT *a4)
{
  __int64 v8; // r8
  ITEMIDLIST *v9; // rbx
  struct IShellFolder *ppv; // [rsp+40h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-40h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-38h] BYREF

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  SHSimpleIDListFromFindDataAndFlags(a2, 0LL, v8, &pidl);
  v9 = (ITEMIDLIST *)pidl;
  if ( pidl )
  {
    if ( SHBindToFolderIDListParentEx(
           0LL,
           pidl,
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&ppv,
           &ppidlLast) >= 0 )
    {
      MoveAndPositionItems(a1, ppv, (const struct _ITEMID_CHILD *const *)&ppidlLast, 1u, a3, a4, -1);
      ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
    }
    CoTaskMemFree(v9);
  }
}
