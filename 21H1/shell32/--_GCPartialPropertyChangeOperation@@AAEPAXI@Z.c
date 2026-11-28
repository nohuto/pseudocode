/*
 * XREFs of ??_GCPartialPropertyChangeOperation@@AAEPAXI@Z @ 0x69B38BD9
 * Callers:
 *     ?Release@CPartialPropertyChangeOperation@@UAGKXZ @ 0x69B3A810 (-Release@CPartialPropertyChangeOperation@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPartialPropertyChangeOperation *__thiscall CPartialPropertyChangeOperation::`scalar deleting destructor'(
        CPartialPropertyChangeOperation *this,
        unsigned int a2)
{
  int v3; // ecx

  *(_DWORD *)this = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChange'};
  v3 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 1) = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChangePriv'};
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  operator delete(this);
  return this;
}
