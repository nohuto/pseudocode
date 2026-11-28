/*
 * XREFs of ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1803054F4
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18030A8E0 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x180305378 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x1803E1690 (GetParentAndChildIDListFromItem.c)
 */

__int64 __fastcall GetParsingBindCtxFromItem(struct IShellItem *a1, __int64 a2, struct IBindCtx **a3)
{
  int ParentAndChildIDListFromItem; // ebx
  __int64 v5; // r8
  struct IShellFolder2 *v7; // [rsp+40h] [rbp+18h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(a1, a2, &v7, &pidl);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = GetParsingBindCtx(v7, (const struct _ITEMID_CHILD *)pidl, v5, a3);
    ((void (__fastcall *)(struct IShellFolder2 *))v7->lpVtbl->Release)(v7);
    ILFree(pidl);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
