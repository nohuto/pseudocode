/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18024B8C4
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800A83C0 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x180392BD8 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800A8378 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18024B2AC (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

LPVOID *__fastcall CLinkedWalk<CIDLNode>::Delete(__int64 a1)
{
  LPVOID *result; // rax

  result = (LPVOID *)CLinkedWalk<CIDLNode>::Remove(a1);
  if ( result )
    return CLinkedNode<CIDLNode>::`scalar deleting destructor'(result);
  return result;
}
