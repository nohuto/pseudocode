/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x180202B30
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180202FD0 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x180204FD0 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x180207E44 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x18014EF44 (--1CIDLNode@@QEAA@XZ.c)
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  CZeroInitNew::operator delete(this);
  return this;
}
