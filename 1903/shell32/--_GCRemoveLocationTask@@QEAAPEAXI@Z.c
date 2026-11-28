/*
 * XREFs of ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x1804D9A08
 * Callers:
 *     ?_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D9B50 (-_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1804D9CA0 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CRemoveLocationTask::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  operator delete(this);
  return this;
}
