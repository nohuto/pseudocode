/*
 * XREFs of ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x1804CABD0
 * Callers:
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804CADD0 (-_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x1804CB150 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

COpenLocationTask *__fastcall COpenLocationTask::`scalar deleting destructor'(COpenLocationTask *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
