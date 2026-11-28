/*
 * XREFs of ??_GCIDLTree@@QAEPAXI@Z @ 0x69AAEE47
 * Callers:
 *     ?Create@CIDLTree@@SGJPAPAV1@@Z @ 0x699649FE (-Create@CIDLTree@@SGJPAPAV1@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UAGJJ@Z @ 0x69AB1030 (-WalkComplete@CExplorerBrowser@@UAGJJ@Z.c)
 *     ??1CChangeNotify@@QAE@XZ @ 0x69AB2B63 (--1CChangeNotify@@QAE@XZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CIDLNode@@QAE@XZ @ 0x69AAEC9A (--1CIDLNode@@QAE@XZ.c)
 */

LPVOID *__thiscall CIDLTree::`scalar deleting destructor'(LPVOID *this, unsigned int a2)
{
  CIDLNode::~CIDLNode(this);
  operator delete(this);
  return this;
}
