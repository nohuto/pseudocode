/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x180251ABC
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800AA530 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x180254740 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18025696C (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ @ 0x180089408 (--1CIDLNode@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  operator delete(this);
  return this;
}
