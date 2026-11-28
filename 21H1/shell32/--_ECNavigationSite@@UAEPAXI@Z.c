/*
 * XREFs of ??_ECNavigationSite@@UAEPAXI@Z @ 0x69902F67
 * Callers:
 *     ?Release@CNavigationSite@@UAGKXZ @ 0x69901500 (-Release@CNavigationSite@@UAGKXZ.c)
 *     ??_ECNavigationSite@@WBI@AEPAXI@Z @ 0x699AAE50 (--_ECNavigationSite@@WBI@AEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CProfferService@@IAE@XZ @ 0x6995501A (--1CProfferService@@IAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CNavigationSite *__thiscall CNavigationSite::`vector deleting destructor'(CNavigationSite *this, char a2)
{
  int v3; // ecx

  *((_DWORD *)this + 6) = &CObjectWithSite::`vftable';
  v3 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  CProfferService::~CProfferService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2C);
  return this;
}
