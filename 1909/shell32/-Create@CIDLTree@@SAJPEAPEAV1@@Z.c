/*
 * XREFs of ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x18004F134
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180095938 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800984E4 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18009B9B0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180254A50 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180038350 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x18025112C (--_GCIDLTree@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CIDLTree::Create(struct _ITEMID_CHILD ***a1)
{
  int v2; // edi
  struct _ITEMID_CHILD **v3; // rax
  struct _ITEMID_CHILD **v4; // rbx
  unsigned int v5; // edx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (struct _ITEMID_CHILD **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
    memset_0(v3, 0, 0x38uLL);
  else
    v4 = 0LL;
  if ( v4 )
  {
    v2 = SHILCloneFirst(&c_idlDesktop, v4 + 1);
    if ( v2 < 0 )
      CIDLTree::`scalar deleting destructor'((CIDLTree *)v4, v5);
    else
      *a1 = v4;
  }
  return (unsigned int)v2;
}
