/*
 * XREFs of ??_EButton3d@@UEAAPEAXI@Z @ 0x180106B00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

Button3d *__fastcall Button3d::`vector deleting destructor'(Button3d *this, char a2)
{
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
