/*
 * XREFs of ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x180044374
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x180094B28 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x180255FDC (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800443AC (--1CAnyAlias@@UEAA@XZ.c)
 *     ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x1800443F4 (-Remove@-$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU-$CLinkedNode@VCAnyAlias@@@@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
    operator delete(v1, 0x88uLL);
  }
}
