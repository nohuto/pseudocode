/*
 * XREFs of ??_GCWizardThread@@QEAAPEAXI@Z @ 0x1803FED34
 * Callers:
 *     ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x1803FF248 (-_DoWizard@COtherUsersBarrierPage@@AEAAXXZ.c)
 *     ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x1803FF2E0 (-s_WizardThreadProc@CWizardThread@@CAKPEAX@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18004D9C0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
  operator delete(this);
  return this;
}
