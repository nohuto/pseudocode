/*
 * XREFs of ??_GCAssocListBaseEnum@CAssocListBase@@AAEPAXI@Z @ 0x69ABFC34
 * Callers:
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UAGKXZ @ 0x69AC0D30 (-Release@CAssocListBaseEnum@CAssocListBase@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAssocListBase::CAssocListBaseEnum *__thiscall CAssocListBase::CAssocListBaseEnum::`scalar deleting destructor'(
        CAssocListBase::CAssocListBaseEnum *this,
        unsigned int a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 2);
  *(_DWORD *)this = &CAssocListBase::CAssocListBaseEnum::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  operator delete(this);
  return this;
}
