/*
 * XREFs of ??_GCAutomationCM@@AEAAPEAXI@Z @ 0x18035A674
 * Callers:
 *     ?Release@CAutomationCM@@UEAAKXZ @ 0x18035ACB0 (-Release@CAutomationCM@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x18035A760 (-InitNew@CAutomationCM@@UEAAJXZ.c)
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
  operator delete(this);
  return this;
}
