/*
 * XREFs of ??_ECHWNDView@@UAEPAXI@Z @ 0x698F8D40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CHWNDView *__thiscall CHWNDView::`vector deleting destructor'(CHWNDView *this, char a2)
{
  *(_DWORD *)this = &CHWNDView::`vftable';
  DirectUI::HWNDElement::~HWNDElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
