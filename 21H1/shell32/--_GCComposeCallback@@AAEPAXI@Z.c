/*
 * XREFs of ??_GCComposeCallback@@AAEPAXI@Z @ 0x69AC8191
 * Callers:
 *     ?Release@CComposeCallback@@UAGKXZ @ 0x69AC8C10 (-Release@CComposeCallback@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CTLTStore@@UAGKXZ @ 0x698CDA30 (-Release@CTLTStore@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CComposeCallback *__thiscall CComposeCallback::`scalar deleting destructor'(CComposeCallback *this, unsigned int a2)
{
  CTLTStore *v3; // eax
  int v4; // ecx

  *(_DWORD *)this = &CComposeCallback::`vftable';
  v3 = (CTLTStore *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( v3 )
    CTLTStore::Release(v3);
  v4 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  operator delete(this);
  return this;
}
