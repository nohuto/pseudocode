/*
 * XREFs of ??_G?$CLinkedNode@VCRegisteredClient@@@@QAEPAXI@Z @ 0x6997097D
 * Callers:
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AAEKAAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x6993C16E (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AAEKAAV-$CLinkedList@VCRegisteredClient@@.c)
 *     ?_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699443F0 (-_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QAEXXZ @ 0x69AB33DD (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QAEXXZ.c)
 * Callees:
 *     ??1CCollapsingClient@@MAE@XZ @ 0x69946654 (--1CCollapsingClient@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

char *__thiscall CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(char *lpMem, int a2)
{
  CCollapsingClient *v3; // ecx

  v3 = (CCollapsingClient *)(lpMem + 4);
  *(_DWORD *)v3 = &CRegisteredClient::`vftable';
  CCollapsingClient::~CCollapsingClient(v3);
  operator delete(lpMem, (const struct std::nothrow_t *)0x4C);
  return lpMem;
}
