/*
 * XREFs of ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180025A30
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x1800259D0 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037B60 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x180035FE0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

char *__fastcall CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(char *lpMem)
{
  CCollapsingClient *v2; // rcx

  v2 = (CCollapsingClient *)(lpMem + 8);
  *(_QWORD *)v2 = &CRegisteredClient::`vftable';
  CCollapsingClient::~CCollapsingClient(v2);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
