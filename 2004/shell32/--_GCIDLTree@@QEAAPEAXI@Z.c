/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x18027808C
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800B2098 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x18027AE00 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18027D22C (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18001778C (--1CIDLNode@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
