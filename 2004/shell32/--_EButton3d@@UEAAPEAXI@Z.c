/*
 * XREFs of ??_EButton3d@@UEAAPEAXI@Z @ 0x18010AAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Button3d *__fastcall Button3d::`vector deleting destructor'(Button3d *this, char a2)
{
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
