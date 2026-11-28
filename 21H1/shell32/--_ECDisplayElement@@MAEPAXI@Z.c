/*
 * XREFs of ??_ECDisplayElement@@MAEPAXI@Z @ 0x698F3920
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDisplayElement *__thiscall CDisplayElement::`vector deleting destructor'(CDisplayElement *this, char a2)
{
  *(_DWORD *)this = &CDisplayElement::`vftable';
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x94);
  return this;
}
