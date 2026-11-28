/*
 * XREFs of ??_G?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAPEAXI@Z @ 0x1801E80FC
 * Callers:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1801EC924 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1801ED6C4 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x1801EDBF4 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 */

char *__fastcall CComTaskThread<CCscUiComTaskContext>::`scalar deleting destructor'(char *lpMem)
{
  void *v2; // rcx

  if ( *((_QWORD *)lpMem + 11) )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread();
    v2 = (void *)*((_QWORD *)lpMem + 11);
    if ( v2 )
      CloseHandle(v2);
  }
  CComTaskThread<CCscUiComTaskContext>::_CloseEvents(lpMem);
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 8));
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
