/*
 * XREFs of ??_G?$CLinkedNode@VCAnyAlias@@@@QAEPAXI@Z @ 0x698E48CF
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AAEKAAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x6993CC63 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AAEKAAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ?AddAlias@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x6994543B (-AddAlias@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z @ 0x69945FC4 (-AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z.c)
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QAEXXZ @ 0x69AB33CB (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QAEXXZ.c)
 * Callees:
 *     ??1CAnyAlias@@UAE@XZ @ 0x698E48EC (--1CAnyAlias@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

char *__thiscall CLinkedNode<CAnyAlias>::`scalar deleting destructor'(char *lpMem, int a2)
{
  CAnyAlias::~CAnyAlias((CAnyAlias *)(lpMem + 4));
  operator delete(lpMem, (const struct std::nothrow_t *)0x58);
  return lpMem;
}
