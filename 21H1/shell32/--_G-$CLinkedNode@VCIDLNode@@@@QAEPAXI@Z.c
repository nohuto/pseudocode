/*
 * XREFs of ??_G?$CLinkedNode@VCIDLNode@@@@QAEPAXI@Z @ 0x69AAEDCC
 * Callers:
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?_FreshenKids@CIDLNode@@IAEXXZ @ 0x69956980 (-_FreshenKids@CIDLNode@@IAEXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QAEXXZ @ 0x69AAF282 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QAEXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IAEJXZ @ 0x69BB460D (-_RemoveAll@CIDLNode@@IAEJXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CIDLNode@@QAE@XZ @ 0x69AAEC9A (--1CIDLNode@@QAE@XZ.c)
 */

LPVOID *__thiscall CLinkedNode<CIDLNode>::`scalar deleting destructor'(LPVOID *lpMem, int a2)
{
  CIDLNode::~CIDLNode(lpMem + 1);
  operator delete(lpMem);
  return lpMem;
}
