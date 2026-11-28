/*
 * XREFs of ??_GCExtractIconWForA@@AAEPAXI@Z @ 0x69A72EA7
 * Callers:
 *     ?Release@CExtractIconWForA@@UAGKXZ @ 0x69A73790 (-Release@CExtractIconWForA@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CExtractIconWForA *__thiscall CExtractIconWForA::`scalar deleting destructor'(CExtractIconWForA *this, unsigned int a2)
{
  int v3; // ecx

  *(_DWORD *)this = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
  v3 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 1) = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  operator delete(this);
  return this;
}
