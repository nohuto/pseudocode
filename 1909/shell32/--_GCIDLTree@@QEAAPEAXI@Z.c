/*
 * XREFs of ??_GCIDLTree@@QEAAPEAXI@Z @ 0x18025112C
 * Callers:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x18004F134 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x180253DB0 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x180255FDC (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18002F8D8 (--1CIDLNode@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CIDLTree::`scalar deleting destructor'(LPVOID *this)
{
  CIDLNode::~CIDLNode(this);
  operator delete(this);
  return this;
}
