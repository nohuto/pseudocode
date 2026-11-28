/*
 * XREFs of ??_GCAutomationCM@@AEAAPEAXI@Z @ 0x1803546A4
 * Callers:
 *     ?Release@CAutomationCM@@UEAAKXZ @ 0x180354CE0 (-Release@CAutomationCM@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x180354790 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 */

CAutomationCM *__fastcall CAutomationCM::`scalar deleting destructor'(CAutomationCM *this)
{
  CAutomationCM *v2; // rcx

  *(_QWORD *)this = &CAutomationCM::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CAutomationCM::`vftable'{for `IShellExtInit'};
  v2 = (CAutomationCM *)((char *)this + 16);
  *(_QWORD *)v2 = &CAutomationCM::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 3) = &CAutomationCM::`vftable'{for `IShellFolder'};
  *((_QWORD *)this + 4) = &CAutomationCM::`vftable'{for `IInitializeLoadTrust'};
  CAutomationCM::InitNew(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
