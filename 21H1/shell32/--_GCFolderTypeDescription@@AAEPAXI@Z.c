/*
 * XREFs of ??_GCFolderTypeDescription@@AAEPAXI@Z @ 0x69A596BD
 * Callers:
 *     ?Release@CFolderTypeDescription@@UAGKXZ @ 0x698B57D0 (-Release@CFolderTypeDescription@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_Reset@CFolderTypeDescription@@AAEXXZ @ 0x69A5B421 (-_Reset@CFolderTypeDescription@@AAEXXZ.c)
 */

CFolderTypeDescription *__thiscall CFolderTypeDescription::`scalar deleting destructor'(
        CFolderTypeDescription *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
  *((_DWORD *)this + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
  CFolderTypeDescription::_Reset(this);
  operator delete(this);
  return this;
}
