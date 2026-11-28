/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18014F088
 * Callers:
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x180034280 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x18014EF44 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18032E530 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800971D8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18014F020 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

LPVOID *__fastcall CLinkedWalk<CIDLNode>::Delete(__int64 a1)
{
  LPVOID *result; // rax

  result = (LPVOID *)CLinkedWalk<CIDLNode>::Remove(a1);
  if ( result )
    return CLinkedNode<CIDLNode>::`scalar deleting destructor'(result);
  return result;
}
