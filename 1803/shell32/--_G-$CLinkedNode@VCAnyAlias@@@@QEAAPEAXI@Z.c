/*
 * XREFs of ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18014F418
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180032E14 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1802082F4 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAnyAlias@@UEAA@XZ @ 0x18003709C (--1CAnyAlias@@UEAA@XZ.c)
 */

LPVOID *__fastcall CLinkedNode<CAnyAlias>::`scalar deleting destructor'(LPVOID *lpMem)
{
  CAnyAlias::~CAnyAlias(lpMem + 1);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
