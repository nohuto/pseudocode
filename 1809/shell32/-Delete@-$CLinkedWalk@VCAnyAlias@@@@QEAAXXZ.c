/*
 * XREFs of ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x18002579C
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x1800256FC (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18024F974 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800257CC (--1CAnyAlias@@UEAA@XZ.c)
 *     ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x180025990 (-Remove@-$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU-$CLinkedNode@VCAnyAlias@@@@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void CLinkedWalk<CAnyAlias>::Delete()
{
  __int64 v0; // rax
  void *v1; // rbx

  v0 = CLinkedWalk<CAnyAlias>::Remove();
  v1 = (void *)v0;
  if ( v0 )
  {
    CAnyAlias::~CAnyAlias((CAnyAlias *)(v0 + 8));
    CZeroInitNew::operator delete(v1);
  }
}
