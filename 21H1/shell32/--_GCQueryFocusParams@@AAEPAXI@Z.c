/*
 * XREFs of ??_GCQueryFocusParams@@AAEPAXI@Z @ 0x69B918A2
 * Callers:
 *     ?CreateInstance@CQueryFocusParams@@SGJPAPAV1@@Z @ 0x69B91C73 (-CreateInstance@CQueryFocusParams@@SGJPAPAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UAGKXZ @ 0x69B91FE0 (-Release@CQueryFocusParams@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CQueryFocusParams *__thiscall CQueryFocusParams::`scalar deleting destructor'(CQueryFocusParams *this, unsigned int a2)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 3) == 0;
  *(_DWORD *)this = &CQueryFocusParams::`vftable';
  if ( !v3 )
    CloseHandle(*((HANDLE *)this + 3));
  operator delete(this);
  return this;
}
