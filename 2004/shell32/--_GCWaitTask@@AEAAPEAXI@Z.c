/*
 * XREFs of ??_GCWaitTask@@AEAAPEAXI@Z @ 0x18008E758
 * Callers:
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x18008E72C (-Release@CWaitTask@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CWaitTask *__fastcall CWaitTask::`scalar deleting destructor'(CWaitTask *this)
{
  void *v2; // rcx

  CloseHandle(*((HANDLE *)this + 2));
  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
    UnregisterWait(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
