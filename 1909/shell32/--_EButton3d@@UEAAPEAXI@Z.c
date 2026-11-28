/*
 * XREFs of ??_EButton3d@@UEAAPEAXI@Z @ 0x1800FE2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

Button3d *__fastcall Button3d::`vector deleting destructor'(Button3d *this, char a2)
{
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xD0uLL);
  return this;
}
