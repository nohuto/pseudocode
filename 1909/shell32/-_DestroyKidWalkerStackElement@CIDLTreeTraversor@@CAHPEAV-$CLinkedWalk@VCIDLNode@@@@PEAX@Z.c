/*
 * XREFs of ?_DestroyKidWalkerStackElement@CIDLTreeTraversor@@CAHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z @ 0x1802584C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CIDLTreeTraversor::_DestroyKidWalkerStackElement(void *p, void *pData)
{
  operator delete(p);
  return 1LL;
}
