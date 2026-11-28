/*
 * XREFs of ??_G?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAPEAXI@Z @ 0x1801EBAF4
 * Callers:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1801F0318 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1801F0DB8 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x1801F12E4 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 */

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
  operator delete(a1);
  return a1;
}
