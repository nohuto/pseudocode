/*
 * XREFs of ??_ECDefViewPersistHistory@@UAEPAXI@Z @ 0x698F5DC8
 * Callers:
 *     ?Release@CDefViewPersistHistory@@UAGKXZ @ 0x698F5DA0 (-Release@CDefViewPersistHistory@@UAGKXZ.c)
 *     ??_ECDefViewPersistHistory@@W3AEPAXI@Z @ 0x699AC990 (--_ECDefViewPersistHistory@@W3AEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDefViewPersistHistory *__thiscall CDefViewPersistHistory::`vector deleting destructor'(
        CDefViewPersistHistory *this,
        char a2)
{
  *(_DWORD *)this = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
  *((_DWORD *)this + 3) = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x14);
  return this;
}
