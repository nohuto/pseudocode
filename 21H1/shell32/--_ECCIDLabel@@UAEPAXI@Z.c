/*
 * XREFs of ??_ECCIDLabel@@UAEPAXI@Z @ 0x698F2660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCIDLabel *__thiscall CCIDLabel::`vector deleting destructor'(CCIDLabel *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x84);
  return this;
}
