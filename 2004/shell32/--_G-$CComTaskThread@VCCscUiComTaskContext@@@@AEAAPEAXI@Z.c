/*
 * XREFs of ??_G?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAPEAXI@Z @ 0x18020E054
 * Callers:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180212B78 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18021368C (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x180213BE8 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall CComTaskThread<CCscUiComTaskContext>::`scalar deleting destructor'(char *a1)
{
  void *v2; // rcx

  if ( *((_QWORD *)a1 + 11) )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread();
    v2 = (void *)*((_QWORD *)a1 + 11);
    if ( v2 )
      CloseHandle(v2);
  }
  CComTaskThread<CCscUiComTaskContext>::_CloseEvents(a1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x70);
  return a1;
}
