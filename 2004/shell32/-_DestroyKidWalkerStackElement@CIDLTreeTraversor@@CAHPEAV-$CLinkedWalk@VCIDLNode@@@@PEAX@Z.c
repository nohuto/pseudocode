/*
 * XREFs of ?_DestroyKidWalkerStackElement@CIDLTreeTraversor@@CAHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z @ 0x18027FAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLTreeTraversor::_DestroyKidWalkerStackElement(void *p, void *pData)
{
  CZeroInitNew::operator delete(p, (const struct std::nothrow_t *)0x10);
  return 1LL;
}
