/*
 * XREFs of ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x180256B88
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18004A778 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800BE060 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x18009E4AC (--1CAnyAlias@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CLinkedNode<CAnyAlias>::`scalar deleting destructor'(LPVOID *a1)
{
  CAnyAlias::~CAnyAlias(a1 + 1);
  operator delete(a1);
  return a1;
}
