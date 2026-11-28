/*
 * XREFs of ??_G?$CComTaskThread@VCCscUiComTaskContext@@@@AAEPAXI@Z @ 0x69A5C685
 * Callers:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ @ 0x69A600AB (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ @ 0x69A607A7 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscComTaskContext@@@@AAEXXZ @ 0x69A60BE5 (-_CloseEvents@-$CComTaskThread@VCCscComTaskContext@@@@AAEXXZ.c)
 */

char *__thiscall CComTaskThread<CCscUiComTaskContext>::`scalar deleting destructor'(char *lpMem, int a2)
{
  if ( *((_DWORD *)lpMem + 12) )
  {
    CComTaskThread<CCscComTaskContext>::TerminateThread(lpMem);
    if ( *((_DWORD *)lpMem + 12) )
      CloseHandle(*((HANDLE *)lpMem + 12));
  }
  CComTaskThread<CCscComTaskContext>::_CloseEvents(lpMem);
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 4));
  operator delete(lpMem);
  return lpMem;
}
