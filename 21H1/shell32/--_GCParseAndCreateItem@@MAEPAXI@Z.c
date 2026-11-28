/*
 * XREFs of ??_GCParseAndCreateItem@@MAEPAXI@Z @ 0x6993BBE0
 * Callers:
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UAGKXZ @ 0x6993C9D0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CParseAndCreateItem *__thiscall CParseAndCreateItem::`scalar deleting destructor'(CParseAndCreateItem *this, char a2)
{
  int v3; // ecx

  *(_DWORD *)this = &CParseAndCreateItem::`vftable';
  v3 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  *(_DWORD *)this = &CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC);
  return this;
}
