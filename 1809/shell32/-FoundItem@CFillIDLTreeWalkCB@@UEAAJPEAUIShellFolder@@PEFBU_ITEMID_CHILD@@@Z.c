/*
 * XREFs of ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18024BCB0
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180089D3C (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x18024B3B8 (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CFillIDLTreeWalkCB::FoundItem(CIDLNode ***this, IUnknown *a2, const ITEMIDLIST *a3)
{
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHFullIDListFromFolderAndRelativeItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    CIDLTree::AddData(this[2], 1, (const struct _ITEMIDLIST_RELATIVE *)pv, 0LL, 0LL);
    CoTaskMemFree(pv);
  }
  return 0LL;
}
