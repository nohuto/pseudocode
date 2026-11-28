/*
 * XREFs of ??_GCAppListHelper@@AEAAPEAXI@Z @ 0x18027A34C
 * Callers:
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x18027ACB8 (-Release@CAppListHelper@@QEAAKXZ.c)
 * Callees:
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1804017A4 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 */

CAppListHelper *__fastcall CAppListHelper::`scalar deleting destructor'(CAppListHelper *this)
{
  void *v2; // rcx

  FreeRegisteredNCBEntries((struct REGISTERED_NCB_ENTRY **)this + 5, *((_DWORD *)this + 12));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(v2);
  operator delete(this);
  return this;
}
