/*
 * XREFs of ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18014F020
 * Callers:
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800315C0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800319AC (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18014F088 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x18014EF44 (--1CIDLNode@@QEAA@XZ.c)
 */

LPVOID *__fastcall CLinkedNode<CIDLNode>::`scalar deleting destructor'(LPVOID *lpMem)
{
  CIDLNode::~CIDLNode(lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
