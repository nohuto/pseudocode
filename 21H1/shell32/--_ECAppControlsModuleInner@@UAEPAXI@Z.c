/*
 * XREFs of ??_ECAppControlsModuleInner@@UAEPAXI@Z @ 0x698F95D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAppControlsModuleInner *__thiscall CAppControlsModuleInner::`vector deleting destructor'(
        CAppControlsModuleInner *this,
        char a2)
{
  *(_DWORD *)this = &CAppControlsModuleInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CAppControlsModuleInner::`vftable'{for `DirectUI::IElementListener'};
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x94);
  return this;
}
