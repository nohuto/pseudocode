/*
 * XREFs of ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18002F8A0
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18002F8D8 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x18002F980 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x180390AC8 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18002F8D8 (--1CIDLNode@@QEAA@XZ.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x18002FA68 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

void CLinkedWalk<CIDLNode>::Delete()
{
  __int64 v0; // rax
  void *v1; // rbx

  v0 = CLinkedWalk<CIDLNode>::Remove();
  v1 = (void *)v0;
  if ( v0 )
  {
    CIDLNode::~CIDLNode((CIDLNode *)(v0 + 8));
    operator delete(v1, 0x40uLL);
  }
}
