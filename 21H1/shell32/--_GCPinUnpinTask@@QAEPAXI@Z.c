/*
 * XREFs of ??_GCPinUnpinTask@@QAEPAXI@Z @ 0x69C99A01
 * Callers:
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C9AEE0 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_SetPinUnpin@CPinUnpinTask@@SGKPAX@Z @ 0x69C9B530 (-s_SetPinUnpin@CPinUnpinTask@@SGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall CPinUnpinTask::`scalar deleting destructor'(LPVOID *this, unsigned int a2)
{
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
