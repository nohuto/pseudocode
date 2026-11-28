/*
 * XREFs of ??_GCRemoveLocationTask@@QAEPAXI@Z @ 0x69CA7DA1
 * Callers:
 *     ?_OnInvokeCommand@CLocationContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CA7EE0 (-_OnInvokeCommand@CLocationContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z @ 0x69CA8000 (-s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall CRemoveLocationTask::`scalar deleting destructor'(LPVOID *this, unsigned int a2)
{
  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  operator delete(this);
  return this;
}
