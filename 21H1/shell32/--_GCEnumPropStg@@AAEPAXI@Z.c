/*
 * XREFs of ??_GCEnumPropStg@@AAEPAXI@Z @ 0x69BAAA9F
 * Callers:
 *     ?Release@CEnumPropStg@@UAGKXZ @ 0x69BAB6F0 (-Release@CEnumPropStg@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumPropStg *__thiscall CEnumPropStg::`scalar deleting destructor'(CEnumPropStg *this, unsigned int a2)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 8) == 0;
  *(_DWORD *)this = &CEnumPropStg::`vftable';
  if ( !v3 )
    LocalFree(*((HLOCAL *)this + 8));
  operator delete(this);
  return this;
}
