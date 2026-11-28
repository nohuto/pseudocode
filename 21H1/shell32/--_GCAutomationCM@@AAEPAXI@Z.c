/*
 * XREFs of ??_GCAutomationCM@@AAEPAXI@Z @ 0x69B87471
 * Callers:
 *     ?Release@CAutomationCM@@UAGKXZ @ 0x69B87940 (-Release@CAutomationCM@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?InitNew@CAutomationCM@@UAGJXZ @ 0x69B87560 (-InitNew@CAutomationCM@@UAGJXZ.c)
 */

CAutomationCM *__thiscall CAutomationCM::`scalar deleting destructor'(CAutomationCM *this, unsigned int a2)
{
  *(_DWORD *)this = &CAutomationCM::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 1) = &CAutomationCM::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CAutomationCM::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 3) = &CAutomationCM::`vftable'{for `IShellFolder'};
  *((_DWORD *)this + 4) = &CAutomationCM::`vftable'{for `IInitializeLoadTrust'};
  CAutomationCM::InitNew((CAutomationCM *)((char *)this + 8));
  operator delete(this);
  return this;
}
