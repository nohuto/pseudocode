/*
 * XREFs of ??_GCEnumSetStg@@AAEPAXI@Z @ 0x69BAAAFB
 * Callers:
 *     ?Release@CEnumSetStg@@UAGKXZ @ 0x69BAB720 (-Release@CEnumSetStg@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumSetStg *__thiscall CEnumSetStg::`scalar deleting destructor'(CEnumSetStg *this, unsigned int a2)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 4) == 0;
  *(_DWORD *)this = &CEnumSetStg::`vftable';
  if ( !v3 )
    LocalFree(*((HLOCAL *)this + 4));
  operator delete(this);
  return this;
}
