/*
 * XREFs of ??_GCWizardThread@@QEAAPEAXI@Z @ 0x18039112C
 * Callers:
 *     ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x1803915D8 (-_DoWizard@COtherUsersBarrierPage@@AEAAXXZ.c)
 *     ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x180391670 (-s_WizardThreadProc@CWizardThread@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18009E058 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

CWizardThread *__fastcall CWizardThread::`scalar deleting destructor'(CWizardThread *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  v3 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v3);
  CZeroInitNew::operator delete(this);
  return this;
}
