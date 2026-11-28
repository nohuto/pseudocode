/*
 * XREFs of ??_GCWaitTask@@AEAAPEAXI@Z @ 0x18006AD04
 * Callers:
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x18006ACD8 (-Release@CWaitTask@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CWaitTask *__fastcall CWaitTask::`scalar deleting destructor'(CWaitTask *this)
{
  void *v2; // rcx

  CloseHandle(*((HANDLE *)this + 2));
  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
    UnregisterWait(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  operator delete(this, 0x60uLL);
  return this;
}
