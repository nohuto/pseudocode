/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800893D0
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x180089408 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800894B0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x180391218 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x18004DB88 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x180089408 (--1CIDLNode@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CLinkedWalk<CIDLNode>::Delete(__int64 a1)
{
  __int64 *v1; // rax
  __int64 *v2; // rbx

  v1 = CLinkedWalk<CIDLNode>::Remove(a1);
  v2 = v1;
  if ( v1 )
  {
    CIDLNode::~CIDLNode((CIDLNode *)(v1 + 1));
    operator delete(v2, 0x40uLL);
  }
}
