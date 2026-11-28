/*
 * XREFs of ??_GCOpenLocationTask@@QAEPAXI@Z @ 0x69C9C700
 * Callers:
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C9C8B0 (-_OnInvokeCommand@COpenSearchContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SGKPAX@Z @ 0x69C9CBA0 (-s_OpenLocation@COpenLocationTask@@SGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

COpenLocationTask *__thiscall COpenLocationTask::`scalar deleting destructor'(COpenLocationTask *this, unsigned int a2)
{
  void *v3; // eax

  v3 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  CoTaskMemFree(v3);
  operator delete(this);
  return this;
}
