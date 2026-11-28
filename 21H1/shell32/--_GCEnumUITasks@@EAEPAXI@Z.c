/*
 * XREFs of ??_GCEnumUITasks@@EAEPAXI@Z @ 0x698C71E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumUITasks *__thiscall CEnumUITasks::`scalar deleting destructor'(CEnumUITasks *this, char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &CEnumUITasks::`vftable';
  LocalFree(v4);
  *(_DWORD *)this = &CEnumAny<IEnumUICommand,IUICommand *>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x14);
  return this;
}
