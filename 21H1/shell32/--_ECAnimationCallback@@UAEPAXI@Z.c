/*
 * XREFs of ??_ECAnimationCallback@@UAEPAXI@Z @ 0x69B35160
 * Callers:
 *     ?Release@CAnimationCallback@@UAGKXZ @ 0x69B35660 (-Release@CAnimationCallback@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAnimationCallback *__thiscall CAnimationCallback::`vector deleting destructor'(CAnimationCallback *this, char a2)
{
  DirectUI::Element *v3; // eax

  *(_DWORD *)this = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
  v3 = (DirectUI::Element *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
  if ( v3 )
    DirectUI::Element::Release(v3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
