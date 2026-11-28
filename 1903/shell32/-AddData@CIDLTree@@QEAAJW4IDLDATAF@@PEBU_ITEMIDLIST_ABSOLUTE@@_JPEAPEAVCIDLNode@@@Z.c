/*
 * XREFs of ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x180251B38
 * Callers:
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180252460 (-FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x180390D88 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x180038F0C (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180057880 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CIDLTree::AddData(
        CIDLNode **a1,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        __int64 a4,
        struct CIDLNode **a5)
{
  int v7; // edi
  struct CIDLNode *v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v7 = -2147418113;
  if ( (int)CIDLNode::GetNode(a1, 1, a3, (CIDLNode ***)&v9, 0LL) >= 0 )
  {
    v7 = CIDLNode::_AddData((__int64)v9, a2, a4);
    if ( v7 >= 0 )
    {
      if ( a5 )
        *a5 = v9;
    }
  }
  return (unsigned int)v7;
}
